#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14472e820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/network/network_140d4fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

void sub_14472e820(struct class_146670a50 *a1, uint8_t a2)
{
    uint32_t v1, v7;
    int32_t v2, v4, v15;
    uint64_t v3, v5, v8, v12, v13, v14, v16, v17;
    struct s_14472e820_32 *v6;
    struct s_14472e820_34 *v9;
    struct s_14472e820_35 *v10;
    struct s_145224ba0_1 *v11;
    uint8_t local_188[32];
    uint8_t local_168[21];
    uint8_t local_150[32];
    uint8_t local_128[85];
    uint8_t local_d0[96];

    if (a2 != 0) {
        v1 = 1;
    } else if ((a1->f0xd0_32 & 0x1fc0000) != 0x380000) {
        v1 = 13;
    } else {
        v1 = a1->f0xd4_f32 > *(float_u *)&g_149e442b8 ? (uint32_t)1 : 13;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_188 + ((int64_t)v4 << 3) + 96) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    for (;;) {
        if (v4 == 0) break;
        v6 = *(ptr_u *)(local_188 + ((int64_t)v4 << 3) + 88);
        v7 = v6->f0xd0_32;
        if ((v7 & 0x7ff) == 114) {
            if ((uint8_t)sub_1454167c0(v7, v6->f0x6a0_32, ((uint64_t)v6 & 0xffffffffffffff00) | 1) != 0) break;
            if ((a1->f0x3e8_8 & 2) != 0) {
                v8 = a1->f0x10_64 + 156;
                v9 = (struct s_14472e820_34 *)sub_144ef6310(*(uint32_u *)v8);
                if (v9 != NULL) {
                    v10 = (struct s_14472e820_35 *)sub_144fce000(v9->f0x14_32);
                    if (v10 != NULL) {
                        v11 = (struct s_145224ba0_1 *)sub_140d4fc80(v10->f0x88_32);
                        if (v11 != NULL) {
                            sub_141134ca0(local_128);
                            *(uint32_u *)&local_d0[56] = 3;
                            sub_145224aa0(local_168, v11);
                            v12 = *(uint64_u *)&local_168[13];
                            *(uint128_t *)&local_128[64] = *(uint128_t *)local_168;
                            *(uint64_u *)&local_128[77] = v12;
                            sub_1453c60b0(local_d0, local_150);
                            *(uint64_u *)&local_d0[24] = *(uint64_u *)&local_150[24];
                            *(uint32_u *)&local_d0[92] = 0x41200000;
                            *(uint32_u *)&local_d0[64] = 2;
                            v13 = (uint64_t)local_128;
                            v14 = *(uint32_u *)v8;
                            sub_141187220(v13, v14);
                            return;
                        }
                    }
                }
                sub_141134ca0(local_128);
                *(uint32_u *)&local_d0[64] = v1;
                *(uint32_u *)&local_d0[68] = 40;
                v13 = (uint64_t)local_128;
                v14 = *(uint32_u *)v8;
            } else {
                sub_141134ca0(local_128);
                *(uint32_u *)&local_d0[64] = v1;
                *(uint32_u *)&local_d0[68] = 5;
                v13 = (uint64_t)local_128;
                v14 = *(uint32_u *)(a1->f0x10_64 + 156);
            }
            sub_141187220(v13, v14);
            return;
        }
        v15 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v15 < 1) continue;
        v16 = (int64_t)v15 + 1;
        do {
            v17 = *(uint64_u *)((void *)v6 + (v16 << 3) + 16);
            if (v17 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v4 << 3) + 96) = v17;
                v4 = v4 + 1;
            }
            v16 = v16 - 1;
        } while (v16 > 1);
    }
    return;
}
