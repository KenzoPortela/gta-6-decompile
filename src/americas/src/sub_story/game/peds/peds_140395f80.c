#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

int32_t sub_140395f80(struct s_140395f80_0 *a1, struct s_140395f80_1 *a2, struct s_140395f80_2 *a3)
{
    struct s_140395f80_32 *v1;
    struct s_140395f80_33 *v2;
    uint128_t v3;
    float v4, v5;
    uint32_t v6, v9;
    uint8_t v7;
    struct s_140395f80_34 *v8;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_140395f80_32 *)sub_14502b780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x254_8 & 0x40) == 0) {
        return 0;
    }
    v2 = (struct s_140395f80_33 *)sub_14405a430(a2->f0x4_32);
    if (v2 != NULL) {
        if (v2->f0x0_32 != 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_38);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v3);
            v4 = v2->f0x4_f32;
            v5 = v4 * v4;
            v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v3) > v5);
            if (as_f32((uint32_t)v3) > v5) {
                return v6;
            }
            v7 = a1->f0x30_8;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            a3->f0x0_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
            a3->f0x4_32 = 0;
            a3->f0x8_64 = 0;
            a3->f0x10_64 = 85;
            a3->f0x18_32 = v2->f0x0_32;
            a3->f0x20_64 = (uint64_t)a1;
            a3->f0x28_32 = 0xffffffff;
            a3->f0x2c_32 = v2->f0x8_32;
            a3->f0x30_8 = 0;
            return v6;
        }
    }
    return 0;
}
