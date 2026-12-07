#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145509ca0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6340.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6380.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6460.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145509ca0(void *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v7, v8, v10, v13, v18, v19, v20, v23, v24;
    v256_t v2, v3, v4, v6;
    uint128_t v5;
    uint32_t v9, v11, v14, v15, v22;
    int32_t v12, v17, v21;
    struct s_145509ca0_32 *v16;
    uint8_t local_2158[40];
    uint8_t local_2130[1204];
    uint8_t local_1c7c[4804];
    uint8_t local_9b8[16];
    uint8_t local_9a8[2400];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    __chkstk();
    local_48 = xmm6;
    v1 = 0;
    do {
        v2 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
        v3 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v2, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000012c, 0x800000000000012c, 0x800000000000012c, 0x800000000000012c))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v2, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000012c, 0x800000000000012c, 0x800000000000012c, 0x800000000000012c))));
        v4 = v_shuffle64x4(v3, v3, 0, 2, 1, 3);
        v5 = ((uint128_t)v_truncsats32to16x4(extract128_256(v4, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v4));
        v6 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v5, v5, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v1,   local_2158,   u128(0xffff4000ffff4000, 0xffff4000ffff4000),   trunc128_256(v6),   u128(0xffff4000ffff4000, 0xffff4000ffff4000),   extract128_256(v6, 128));
        v1 = v1 + 8;
    } while (v1 != 304);
    *(ptr_u *)&local_9b8[8] = local_9a8;
    *(uint32_u *)&local_2130[1200] = 0;
    *(uint64_u *)local_9b8 = 300;
    sub_1412b6460(local_2130, local_9b8);
    if (*(uint32_u *)&local_9b8[4] != 0) {
        v7 = 4;
        do {
            v8 = (uint64_t)local_2158 + v7;
            *(uint32_u *)(v8 + 1240) = 0x3fffff;
            *(uint64_u *)(v8 + 1244) = 0;
            *(uint8_t *)(v8 + 1252) = 0;
            v7 = v7 + 16;
        } while (v7 != 4804);
        v9 = *(uint32_u *)local_2130;
        *(uint32_u *)&local_1c7c[4800] = 0;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(local_2158 + (v10 << 2) + 40);
            if (v9 != v11) {
                v12 = *(uint32_u *)&local_1c7c[4800];
                if (v12 != 0) {
                    v13 = v12;
                    qsort(local_1c7c, v13, 16, sub_143109000);
                    v14 = *(uint32_u *)local_1c7c;
                    *(uint32_u *)a1 = v14;
                    goto L_b4;
                }
                v9 = v11;
            }
            v15 = *(uint32_u *)(*(uint64_u *)&local_9b8[8] + (v10 << 3));
            if ((~v15 & 0x3fffff) == 0) goto continue_b12;
            if ((uint8_t)sub_1412b6340(v15) == 0) goto continue_b12;
            if ((uint8_t)sub_144f16110(v15) == 0) {
                v16 = (struct s_145509ca0_32 *)sub_144e929d0(v15);
                v17 = *(uint32_u *)&local_1c7c[4800];
                *(uint32_u *)&local_1c7c[4800] = v17 + 1;
                v18 = (uint64_t)local_2158 + ((int64_t)v17 << 4);
                *(uint32_u *)(v18 + 1244) = v15;
                *(uint32_u *)(v18 + 1248) = v16->f0x27c_32;
                v19 = *(uint64_u *)&g_146df5b88;
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_146df5b88 = v20;
                *(uint32_u *)(v18 + 1252) = (uint32_t)v20 & 0x7fff;
                *(uint8_t *)(v18 + 1256) = (uint8_t)sub_1412b6380(v15);
            }
        continue_b12:
            v10 = v10 + 1;
        } while (v10 < *(uint32_u *)&local_9b8[4]);
        v21 = *(uint32_u *)&local_1c7c[4800];
        if (v21 == 0) {
            v22 = 0x3fffff;
        } else {
            v23 = v21;
            qsort(local_1c7c, v23, 16, sub_143109000);
            v22 = *(uint32_u *)local_1c7c;
        }
        *(uint32_u *)a1 = v22;
    } else {
        *(uint32_u *)a1 = 0x3fffff;
    }
L_b4:
    *(uint32_u *)&local_9b8[4] = 0;
    v24 = *(uint64_u *)&local_9b8[8];
    if ((uint64_t)local_9a8 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    return;
}
