#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7d590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_141d05450.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_145a7d590(struct s_145a7d590_0 *a1)
{
    uint128_t v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3, v4, v5, v11;
    float v6, v7, v8;
    uint8_t v9, v10;
    uint8_t local_108[16];
    uint8_t local_f0[71];
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint128_t local_68;

    sub_145071840(local_a8);
    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_108 = v1;
        *(uint64_u *)&local_108[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_145224ba0_1 *)sub_140350170(local_108);
            if (v2 != NULL) {
                sub_145224aa0(local_108, v2);
                v3 = (uint64_t)local_108;
                goto L_b4;
            }
        }
    }
    local_68 = *(uint128_t *)((void *)a1 + 16);
    sub_14060d1c0(local_108, &local_68);
    v3 = (uint64_t)local_108;
L_b4:
    v4 = *(uint64_u *)(v3 + 13);
    *(uint128_t *)local_a8 = *(uint128_t *)v3;
    *(uint64_u *)&local_a8[13] = v4;
    sub_1453c60b0(local_90, local_f0);
    *(uint64_u *)&local_90[24] = *(uint64_u *)&local_f0[24];
    if ((uint8_t)sub_145311e80(local_a8) == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x2c_f32;
        if (v6 >= 0.0f) {
            v7 = v6 * 0.8f;
            v8 = a1->f0x20_f32;
            v9 = a1->f0x30_8;
            v10 = a1->f0x28_8;
            sub_145072400(local_108, local_a8);
            *(uint32_u *)&local_f0[40] = 0x41200000;
            *(float_u *)&local_f0[44] = v7;
            *(float_u *)&local_f0[48] = v6;
            *(uint64_u *)&local_f0[52] = 0x3f800000bf800000;
            *(uint32_u *)&local_f0[60] = 1500;
            *(uint32_u *)&local_f0[64] = !(0.0f > v8) ? (uint32_t)f32_to_i64_trunc(v8 * 1000.0f) : 0xffffffff;
            *(uint8_t *)&local_f0[68] = v10;
            *(uint8_t *)&local_f0[69] = v9;
            *(uint8_t *)&local_f0[70] = 0;
            v11 = (uint64_t)local_108;
        } else {
            sub_141d05450(local_108, local_a8, a1->f0x24_32, a1->f0x20_32, a1->f0x28_8, a1->f0x30_8);
            v11 = (uint64_t)local_108;
        }
        v5 = sub_141d05500(v11);
    }
    return v5;
}
