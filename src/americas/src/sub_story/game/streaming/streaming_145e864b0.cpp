#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e864b0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_14172c920.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/animation/animation_1459370b0.h"

uint64_t sub_145e864b0(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint8_t a18)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v15;
    uint8_t v9;
    uint128_t v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    struct class_14669d560 *v24;
    uint64_t v25;
    uint8_t local_138[160];

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a5;
        v3 = a8;
        v4 = a7;
        v5 = a6;
        v6 = a11;
        v7 = a14;
        v8 = a12;
        v9 = a18;
        v10 = *(uint128_t *)a17;
        v11 = *(uint128_t *)a16;
        v12 = *(uint128_t *)a15;
        v13 = *(uint128_t *)a10;
        v14 = *(uint128_t *)a9;
        *(uint64_u *)local_138 = a2 + 24;
        *(uint64_u *)&local_138[20] = 0x3f8000003e4ccccd;
        *(uint16_u *)&local_138[28] = 1;
        *(uint32_u *)&local_138[8] = a3;
        *(uint32_u *)&local_138[12] = a4;
        *(uint32_u *)&local_138[16] = v2;
        *(uint32_u *)&local_138[32] = v5;
        *(uint32_u *)&local_138[36] = v4;
        *(uint32_u *)&local_138[40] = v3;
        v15 = a13;
        v16 = v_fmul32x4(v14, v14);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        *(uint128_t *)&local_138[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14), u128(0x3f80000000000000, 0x0));
        v20 = v_fmul32x4(v13, v13);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        *(uint128_t *)&local_138[64] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v13), u128(0x3f80000000000000, 0x0));
        *(uint32_u *)&local_138[80] = v6;
        *(uint32_u *)&local_138[84] = v8;
        *(uint32_u *)&local_138[88] = v15;
        *(uint32_u *)&local_138[92] = insert128(insert128(insert128((uint128_t)v7, (uint8_t)v7 >> 1, 8, 8), (uint8_t)v7 >> 2, 16, 8), (uint8_t)v7 >> 3, 24, 8) & u128(0x101010101010101, 0x101010101010101);
        *(uint8_t *)&local_138[96] = ((uint8_t)v7 >> 4) & 1;
        *(uint128_t *)&local_138[112] = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
        *(uint128_t *)&local_138[128] = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
        *(uint128_t *)&local_138[144] = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
        v24 = (struct class_14669d560 *)sub_1407f2880(400);
        if (v24 == NULL) {
            v25 = a1;
            v24 = NULL;
        } else {
            v24->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669b8d0));
            sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v24)) + 16)), 0);
            v24->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669d560));
            ((struct class_14669d560 *)(v24))->sub_1459370b0(((struct s_1459370b0_1 *)(local_138)));
            v25 = a1;
        }
        v1 = (void *)sub_14172c920(v25, v24, v9);
    }
    return (uint64_t)v1;
}
