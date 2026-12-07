#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b81e0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

void sub_1420b81e0(struct class_1465b6020 *a1)
{
    struct s_1420b81e0_32 *v1;
    uint64_t v2;
    uint8_t v3, v5, v6, v8, v9, v10, v11, v12;
    bool v4, v7;

    v1 = (struct s_1420b81e0_32 *)sub_144eb0860();
    v2 = sub_140d9b440(a1);
    v3 = *(uint8_t *)&g_14ab83d32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 ^ 1) | v4) == 0), 1)) {
        a1->f0xc2b_16 = 0;
        if (__builtin_expect(!!(a1->f0xbee_8 == 0), 1)) {
            v5 = 0;
            a1->f0xc2d_8 = v5;
            v6 = 0;
            a1->f0xc2e_8 = v6;
            return;
        }
    } else {
        v7 = (v1->f0x155_8 & 0x46) != 0;
        v8 = v7;
        if (v4) {
            v9 = a1->f0xc2b_8 & a1->f0xbef_8;
            if (__builtin_expect(!!((v4 & v3) == 0), 0)) {
                v10 = (v7 | v9) & 1;
                v1 = (struct s_1420b81e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v10);
                a1->f0xc2b_8 = v10;
                if (!v7) {
                    v11 = 0;
                    a1->f0xc2c_8 = v11 & v9;
                    goto L_b13;
                }
            } else {
                a1->f0xc2b_8 = 1;
                v1 = (struct s_1420b81e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            }
            if (sub_144f4a070(1) == v2) {
                a1->f0xc2c_8 = 1;
            } else {
                a1->f0xc2c_8 = v8 & v9;
            }
        L_b13:
            if (v3 == 0) {
                a1->f0xc2d_8 = (uint8_t)(uint64_t)v1;
                v6 = 0;
                a1->f0xc2e_8 = v6;
                return;
            }
        } else {
            a1->f0xc2b_16 = 0;
            if (v3 == 0) {
                v12 = 0;
                a1->f0xc2d_8 = v12;
                v6 = 0;
                a1->f0xc2e_8 = v6;
                return;
            }
        }
    }
    a1->f0xc2d_8 = 1;
    v6 = 1;
    if (sub_144f4a070(1) == v2) {
        a1->f0xc2e_8 = v6;
        return;
    }
    if (a1->f0xbee_8 != 1) {
        v6 = 0;
        a1->f0xc2e_8 = v6;
        return;
    }
    v6 = sub_1450ea1c0() == (uint64_t)a1;
    a1->f0xc2e_8 = v6;
    return;
}
