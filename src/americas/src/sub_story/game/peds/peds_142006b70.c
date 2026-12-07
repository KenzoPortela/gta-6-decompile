#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006b70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t sub_142006b70(struct s_142006b70_0 *a1, struct s_142006b70_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v9;
    float v2;
    uint128_t v3;
    struct s_142006b70_32 *v5;
    uint8_t v7;
    struct s_142006b70_34 *v8;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145126620(a1) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x34_32 != a2->f0x30_32) {
        return v1;
    }
    if (a1->f0x7f0_64 == 0) {
        v2 = a2->f0x5c_f32;
        ((void (*)(FD_ANYARGS))sub_14026c2d0)(a2,   &v3);
        v4 = 0;
    } else if (a1->f0x7f8_64 == 0) {
        v2 = a2->f0x5c_f32;
        ((void (*)(FD_ANYARGS))sub_14026c2d0)(a2,   &v3);
        v4 = 0;
    } else {
        v5 = (struct s_142006b70_32 *)a1->f0x800_64;
        if (v5 == NULL) {
            v2 = a2->f0x5c_f32;
            ((void (*)(FD_ANYARGS))sub_14026c2d0)(a2,   &v3);
            v4 = 0;
        } else {
            v2 = a2->f0x5c_f32;
            v6 = v5->f0x30_32;
            ((void (*)(FD_ANYARGS))sub_14026c2d0)(a2,   &v3);
            if (v6 == 128 || v6 == 256) {
                if (v2 >= as_f32((uint32_t)v3)) {
                    v4 = v6;
                    goto L_b9;
                }
                return v1;
            }
            v4 = v6;
        }
    }
    if (v2 >= as_f32((uint32_t)v3)) {
        return v1;
    }
L_b9:
    v7 = a1->f0x42ee_8;
    if (((v7 > 1) | (((a2->f0x30_32 ^ 1) | ((a2->f0x34_32 ^ 1) | (v4 ^ 0x1000))) != 0)) != 1) {
        return v1;
    }
    v8 = (struct s_142006b70_34 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v8 != NULL && (v8->f0x63_8 & 2) != 0) {
        v9 = a1->f0x4294_32;
        if (v9 == 0) {
            return v1;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(a2->f0x18c_32 - v9 > (v7 < 3 ? (uint32_t)60 : 100));
    }
    return 0;
}
