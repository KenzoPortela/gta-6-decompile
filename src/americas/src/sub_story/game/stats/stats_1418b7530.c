#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b7530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_1418b7530(struct s_1418b7530_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_1418b7530_32 *v1;
    struct s_144f01450_0 *v2;
    struct s_1418b7530_33 *v3;
    uint32_t v4, v8, v9, v10;
    uint64_t v5, v6;
    struct s_1418b7530_34 *v7;

    v1 = (struct s_1418b7530_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1418b7530_33 *)sub_144f01450(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x11c0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v3, v6)   != 0) {
        v10 = v3->f0x11c4_32;
        if (a1->f0x10_8 == 1) {
            v3 = (struct s_1418b7530_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            if (v10 == 1) {
                return (uint64_t)v3;
            }
        }
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((v10 == 2) & a1->f0x11_8);
    }
    return 0;
}
