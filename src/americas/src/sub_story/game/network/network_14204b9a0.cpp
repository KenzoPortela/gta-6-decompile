#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14204b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146357700::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204b9a0_32 *v1;
    uint64_t v2, v7;
    struct s_14204b9a0_33 *v3;
    uint32_t v4, v5, v6, v9, v10, v11;
    struct s_14204b9a0_34 *v8;

    v1 = (struct s_14204b9a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL) {
        return 0;
    }
    v3 = (struct s_14204b9a0_33 *)sub_144f01400(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 != 1) {
        v4 = this->f0x18_32;
        v5 = v3->f0x498_32;
        return ((uint64_t)v4 & 0xffffffffffffff00) | ((v4 == v5) | ((v5 != 0) & (v4 == 1)));
    }
    if (v2 == 0) {
        return 0;
    }
    v6 = v3->f0x4b0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 != NULL) {
        v9 = v8->f0x30_32;
        v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (v2 != ((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64)) {
            v11 = 0;
        } else {
            v4 = this->f0x18_32;
            v5 = v3->f0x498_32;
            v11 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v4 == v5) | ((v5 != 0) & (v4 == 1)));
        }
        return v11;
    }
    return 0;
}
