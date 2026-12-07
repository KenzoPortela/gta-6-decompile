#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ed1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int8_t class_1466021b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed1d0_32 *v1;
    struct s_1420ed1d0_33 *v2;
    uint64_t v3, v5, v9;
    uint32_t v4, v7, v8;
    struct s_1420ed1d0_34 *v6;

    v1 = (struct s_1420ed1d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ed1d0_33 *)sub_145009180(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1452ec100(v2, this->f0x18_8 ^ 1);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    if (this->f0x19_8 != 1) {
        return 1;
    }
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v4 = v2->f0x4c_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            if (v3 != v9) {
                return 0;
            }
            return 1;
        }
    }
    v9 = 0;
    if (v3 != v9) {
        return 0;
    }
    return 1;
}
