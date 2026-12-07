#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/task/ai_1443f41f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_14661abf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f4260_32 *v1;
    uint64_t v2, v5, v6, v11, v12;
    struct s_1443f4260_33 *v3;
    uint32_t v4, v8, v9, v10;
    struct s_1443f4260_34 *v7;

    v1 = (struct s_1443f4260_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v1 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    v3 = (struct s_1443f4260_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xac4_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    if (v6 == v2) {
        v10 = (v2 & 0xffffffffffffff00) | 1;
        if (this->f0x18_32 == 0) {
            return v10;
        }
        v11 = sub_1450e52e0(((char *)((void *)v3)) + 16, 144);
        v12 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 144);
        if ((uint32_t)v12 < this->f0x18_32) {
            return v10;
        }
    }
    return 0;
}
