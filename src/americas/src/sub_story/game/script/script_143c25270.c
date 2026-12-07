#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfe70.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c25270(struct s_143c25270_0 *a1, struct s_143c25270_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v11, v12, v13, v16;
    struct s_143c25270_32 *v3;
    struct s_143c25270_33 *v5;
    struct s_143c25270_34 *v6;
    struct s_141bdfc80_1 *v7;
    uint32_t v8, v9, v17, v18, v19, v20;
    uint8_t v10;
    struct s_143c25270_35 *v14;
    struct s_143c25270_36 *v15;
    uint8_t local_1d8[413];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1d8 = v1;
    *(uint64_u *)&local_1d8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c25270_32 *)sub_1407ba630(local_1d8);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = (struct s_143c25270_33 *)sub_1450da490(v3->f0x9c_32);
    if (v5 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v5 = (struct s_143c25270_33 *)sub_1450da490(v3->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
    }
    if ((v5->f0x10_8 & 0x20) == 0) {
        v6 = (struct s_143c25270_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v3, 0);
        if (v6 != NULL && v5->f0x230_64 == 0) {
            if (v5->f0x248_32 == 0 && v5->f0x260_32 == 0 && v5->f0x278_32 == 0) {
                v7 = (struct s_141bdfc80_1 *)v6->f0x138_64;
                if (v7 != NULL) {
                    sub_141bdfc80(v3, v7);
                }
            }
        }
    }
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_1465a3d00;
    *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[112] = 0;
    *(uint32_u *)&local_1d8[136] = 0;
    *(uint128_u *)&local_1d8[120] = 0;
    *(uint128_u *)&local_1d8[144] = 0;
    *(uint32_u *)&local_1d8[160] = 0;
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint32_u *)&local_1d8[184] = 0;
    *(uint128_u *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint32_u *)&local_1d8[256] = 0;
    *(uint128_u *)&local_1d8[240] = 0;
    *(uint32_u *)&local_1d8[280] = 0;
    *(uint128_u *)&local_1d8[264] = 0;
    *(uint128_u *)&local_1d8[288] = 0;
    *(uint128_u *)&local_1d8[216] = 0;
    *(uint32_u *)&local_1d8[232] = 0;
    *(uint32_u *)&local_1d8[304] = 0xffffffff;
    *(uint128_u *)&local_1d8[312] = 0;
    *(uint32_u *)&local_1d8[328] = 0xffffffff;
    *(uint128_u *)&local_1d8[336] = 0;
    *(uint32_u *)&local_1d8[352] = 0xffffffff;
    *(uint128_u *)&local_1d8[360] = 0;
    *(uint32_u *)&local_1d8[376] = 0;
    *(uint128_u *)&local_1d8[384] = 0;
    *(uint32_u *)&local_1d8[400] = 0;
    *(uint64_u *)&local_1d8[404] = 0x3f800000;
    *(uint8_t *)&local_1d8[412] = 0;
    sub_140f984c0(local_1d8);
    *(uint64_u *)&local_1d8[88] = v4;
    v8 = a2->f0x8_32;
    *(uint32_u *)&local_1d8[184] = v8;
    *(uint32_u *)&local_1d8[232] = a2->f0x18_32;
    *(uint32_u *)&local_1d8[256] = a2->f0x20_32;
    *(uint32_u *)&local_1d8[280] = a2->f0x1c_32;
    *(uint32_u *)&local_1d8[304] = a2->f0x10_32;
    *(uint32_u *)&local_1d8[328] = a2->f0x14_32;
    *(uint32_u *)&local_1d8[376] = a2->f0x24_32;
    v9 = a2->f0x28_32;
    if (v9 != 0) {
        *(uint32_u *)&local_1d8[136] = v9;
    }
    v10 = a2->f0x2c_32;
    if ((v10 & 1) != 0) {
        v11 = *(uint64_u *)&local_1d8[64];
        if (!((v11 >> 38) & 1)) {
            *(uint64_u *)&local_1d8[64] = v11 | 0x4000000000;
        }
    }
    if ((v10 & 2) != 0) {
        v12 = *(uint64_u *)&local_1d8[64];
        if (!((v12 >> 39) & 1)) {
            *(uint64_u *)&local_1d8[64] = v12 | 0x8000000000;
        }
    }
    if ((v10 & 4) != 0) {
        v13 = *(uint64_u *)&local_1d8[64];
        if (!((v13 >> 47) & 1)) {
            *(uint64_u *)&local_1d8[64] = v13 | 0x800000000000;
        }
    }
    if (v4 == 0 && *(uint32_u *)&local_1d8[112] == 0 && *(uint32_u *)&local_1d8[136] == 0 && *(uint32_u *)&local_1d8[160] == 0) {
        v14 = (struct s_143c25270_35 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v3, 0);
        if (v14 != NULL) {
            v15 = (struct s_143c25270_36 *)v14->f0x138_64;
            if (v15 != NULL) {
                v16 = v15->f0x10_64;
                if (v16 != 0) {
                    *(uint64_u *)&local_1d8[88] = v16;
                }
                v17 = v15->f0x18_32;
                if (v17 != 0) {
                    *(uint32_u *)&local_1d8[112] = v17;
                }
                v18 = v15->f0x1c_32;
                if (v18 != 0) {
                    *(uint32_u *)&local_1d8[136] = v18;
                }
                v19 = v15->f0x20_32;
                if (v19 != 0) {
                    *(uint32_u *)&local_1d8[160] = v19;
                }
                v20 = v15->f0x24_32;
                if (v8 != v20) {
                    *(uint32_u *)&local_1d8[184] = v20;
                }
            }
        }
    }
    sub_141bdfe70(v3, local_1d8, a3, a4, 0);
    return;
}
