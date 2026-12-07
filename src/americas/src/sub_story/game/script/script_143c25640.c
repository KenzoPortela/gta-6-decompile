#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfe70.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/script/script_143c25270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c25640(struct s_143c25640_0 *a1, struct s_143c25640_1 *a2)
{
    uint64_t v1, v2, v4, v14;
    struct s_143c25640_32 *v3;
    struct s_143c25640_33 *v5;
    uint32_t v6, v7, v8, v9, v11, v15, v16, v17, v18;
    uint8_t v10;
    struct s_143c25640_34 *v12;
    struct s_143c25640_35 *v13;
    uint8_t local_1c8[413];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1c8 = v1;
    *(uint64_u *)&local_1c8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c25640_32 *)sub_1407ba630(local_1c8);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = (struct s_143c25640_33 *)sub_1450da490(v3->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x230_64 == 0) {
        if (v5->f0x248_32 == 0 && v5->f0x260_32 == 0 && v5->f0x278_32 == 0) {
            return;
        }
    }
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_1465a3d00;
    *(v256_u *)&local_1c8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[112] = 0;
    *(uint32_u *)&local_1c8[136] = 0;
    *(uint128_u *)&local_1c8[120] = 0;
    *(uint128_u *)&local_1c8[144] = 0;
    *(uint32_u *)&local_1c8[160] = 0;
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint32_u *)&local_1c8[184] = 0;
    *(uint128_u *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint32_u *)&local_1c8[256] = 0;
    *(uint128_u *)&local_1c8[240] = 0;
    *(uint32_u *)&local_1c8[280] = 0;
    *(uint128_u *)&local_1c8[264] = 0;
    *(uint128_u *)&local_1c8[288] = 0;
    *(uint128_u *)&local_1c8[216] = 0;
    *(uint32_u *)&local_1c8[232] = 0;
    *(uint32_u *)&local_1c8[304] = 0xffffffff;
    *(uint128_u *)&local_1c8[312] = 0;
    *(uint32_u *)&local_1c8[328] = 0xffffffff;
    *(uint128_u *)&local_1c8[336] = 0;
    *(uint32_u *)&local_1c8[352] = 0xffffffff;
    *(uint128_u *)&local_1c8[360] = 0;
    *(uint32_u *)&local_1c8[376] = 0;
    *(uint128_u *)&local_1c8[384] = 0;
    *(uint32_u *)&local_1c8[400] = 0;
    *(uint64_u *)&local_1c8[404] = 0x3f800000;
    *(uint8_t *)&local_1c8[412] = 0;
    sub_140f984c0(local_1c8);
    *(uint64_u *)&local_1c8[88] = v4;
    v6 = a2->f0x8_32;
    *(uint32_u *)&local_1c8[184] = v6;
    *(uint32_u *)&local_1c8[232] = a2->f0x18_32;
    *(uint32_u *)&local_1c8[256] = a2->f0x20_32;
    *(uint32_u *)&local_1c8[280] = a2->f0x1c_32;
    *(uint32_u *)&local_1c8[304] = a2->f0x10_32;
    *(uint32_u *)&local_1c8[328] = a2->f0x14_32;
    v7 = a2->f0x24_32;
    *(uint32_u *)&local_1c8[376] = v7;
    v8 = a2->f0x28_32;
    v9 = *(uint32_u *)&local_1c8[136];
    if (v8 == 0) {
        v10 = v9 != 0;
        v11 = v9;
    } else {
        v10 = 1;
        if (v9 != v8) {
            *(uint32_u *)&local_1c8[136] = v8;
        }
        v11 = v8;
    }
    if (v4 == 0 && *(uint32_u *)&local_1c8[112] == 0 && v10 == 0 && *(uint32_u *)&local_1c8[160] == 0) {
        v12 = (struct s_143c25640_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v3, 0);
        if (v12 != NULL) {
            v13 = (struct s_143c25640_35 *)v12->f0x138_64;
            if (v13 != NULL) {
                v14 = v13->f0x10_64;
                if (v14 != 0) {
                    *(uint64_u *)&local_1c8[88] = v14;
                }
                v15 = v13->f0x18_32;
                if (v15 != 0) {
                    *(uint32_u *)&local_1c8[112] = v15;
                }
                v16 = v13->f0x1c_32;
                if (v11 != v16) {
                    *(uint32_u *)&local_1c8[136] = v16;
                }
                v17 = v13->f0x20_32;
                if (v17 != 0) {
                    *(uint32_u *)&local_1c8[160] = v17;
                }
                v18 = v13->f0x24_32;
                if (v6 != v18) {
                    *(uint32_u *)&local_1c8[184] = v18;
                }
            }
        }
    }
    sub_141bdfe70(v3, local_1c8, 255, 0, 1);
    return;
}
