#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419dad60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/audio/audio_141564e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b351c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437cedf0.h"

void sub_1419dad60(struct class_14650a060 *a1)
{
    a1->vt->vf6(a1, 0);
    sub_1419dae80(a1);
    sub_1419dad90(a1); return;
}

void sub_1419dad90(struct class_14650a060 *a1)
{
    uint64_t v1, v7;
    uint32_t v2;
    struct s_1419dad90_32 *v3;
    struct s_1419dad90_33 *v4;
    uint8_t v5;
    void *v6;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    if (a1->f0x74_32 == 0) {
        sub_140868fe0(a1);
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)((void *)a1 + (v1 << 2) + 120);
        if (v2 != -1) {
            v3 = (struct s_1419dad90_32 *)sub_14142ec90(v2);
            if (v3 != NULL && v3->f0x1315_8 == 4) {
                v4 = (struct s_1419dad90_33 *)sub_14117d6c0(v3, 0);
                v5 = v4->f0x1bc_8;
                if ((((v5 >> 2) | ~v5) & 1) == 0) {
                    v6 = (void *)v4 + 240;
                    if ((v5 & 2) != 0) {
                        local_88 = *(uint128_t *)v6;
                        v7 = (uint64_t)&local_88;
                    } else {
                        local_98 = *(uint128_t *)v6;
                        v7 = (uint64_t)&local_98;
                    }
                    sub_14060d1c0(local_78, v7);
                    sub_1437cedf0(a1, local_78, v4->f0x130_32, v4->f0x134_32);
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x74_32) break;
    }
    sub_140868fe0(a1);
    return;
}

void sub_1419dae80(struct class_14650a060 *a1)
{
    uint32_t v1, v6;
    v256_t v2, v3, v4;
    uint64_t v5, v7, v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_c08;
    uint8_t local_bf8[64];
    uint8_t local_bb8[1024];
    uint8_t local_7b8[1861];

    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_140b8fe70(v1, 3) != 1) {
        return;
    }
    v2 = *(v256_t *)&g_14615d280;
    v3 = *(v256_t *)&g_14615d2a0;
    v4 = *(v256_t *)&g_14615d2c0;
    *(v256_u *)&local_7b8[1088] = v2;
    *(v256_u *)&local_7b8[1056] = v3;
    *(v256_u *)&local_7b8[1024] = v4;
    *(v256_u *)&local_7b8[1184] = v2;
    *(v256_u *)&local_7b8[1152] = v3;
    *(v256_u *)&local_7b8[1120] = v4;
    *(v256_u *)&local_7b8[1280] = v2;
    *(v256_u *)&local_7b8[1248] = v3;
    *(v256_u *)&local_7b8[1216] = v4;
    *(v256_u *)&local_7b8[1376] = v2;
    *(v256_u *)&local_7b8[1344] = v3;
    *(v256_u *)&local_7b8[1312] = v4;
    *(v256_u *)&local_7b8[1472] = v2;
    *(v256_u *)&local_7b8[1440] = v3;
    *(v256_u *)&local_7b8[1408] = v4;
    *(v256_u *)&local_7b8[1568] = v2;
    *(v256_u *)&local_7b8[1536] = v3;
    *(v256_u *)&local_7b8[1504] = v4;
    *(v256_u *)&local_7b8[1664] = v2;
    *(v256_u *)&local_7b8[1632] = v3;
    *(v256_u *)&local_7b8[1600] = v4;
    *(v256_u *)&local_7b8[1760] = v2;
    *(v256_u *)&local_7b8[1728] = v3;
    *(v256_u *)&local_7b8[1696] = v4;
    *(uint32_u *)&local_7b8[1856] = 0;
    *(uint8_t *)&local_7b8[1860] = 0;
    v5 = sub_141b351c0(a1->f0x88_32, local_bb8);
    v6 = *(uint32_u *)&local_7b8[1856];
    if (((v6 != 0) & ((uint32_t)v5 == 0)) != 1) {
        a1->f0x88_32 = 0;
        return;
    }
    v7 = 0;
    v8 = (uint64_t)local_7b8;
    do {
        if ((uint8_t)sub_141564e40(local_bb8, (uint32_t)v7) != 0) {
            v9 = *(uint128_t *)(v8 - 1024);
            local_c08 = v9;
            sub_14060d1c0(local_bf8, &local_c08);
            v10 = v_fsub32x4(*(uint128_t *)v8, v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            sub_1437cedf0(a1, local_bf8, v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
        }
        v7 = v7 + 1;
        v8 = v8 + 16;
    } while (v7 < v6);
    a1->f0x88_32 = 0;
    return;
}
