#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86770.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_14172c920.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/animation/animation_141c53e30.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

uint64_t sub_145e86770(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    void *v1;
    uint32_t v2, v3, v4, v8;
    uint8_t v5;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct class_14669d580 *v19;
    uint64_t v20;
    uint8_t local_98[80];

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a5;
        v3 = a7;
        v4 = a6;
        v5 = a11;
        v6 = *(uint128_t *)a10;
        v7 = *(uint128_t *)a9;
        *(uint64_u *)local_98 = a2 + 24;
        *(uint64_u *)&local_98[20] = 0x3f8000003e4ccccd;
        *(uint16_u *)&local_98[28] = 1;
        *(uint32_u *)&local_98[8] = a3;
        *(uint32_u *)&local_98[12] = a4;
        *(uint32_u *)&local_98[16] = v2;
        v8 = a8;
        *(uint32_u *)&local_98[32] = v4;
        *(uint32_u *)&local_98[36] = v3;
        *(uint32_u *)&local_98[40] = v8;
        v9 = v_fmul32x4(v7, v7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), u128(0x3f80000000000000, 0x0));
        v14 = v_fmul32x4(v6, v6);
        *(uint128_t *)&local_98[48] = v13;
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v6), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)&local_98[64] = v18;
        v19 = (struct class_14669d580 *)sub_1407f2880(320);
        if (v19 == NULL) {
            v20 = a1;
            v19 = NULL;
        } else {
            v19->vt = ((struct class_14669d580_vtbl *)((void *)&g_14669b8d0));
            sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v19)) + 16)), 0);
            v19->vt = ((struct class_14669d580_vtbl *)((void *)&g_14669d580));
            ((struct class_14669b8d0 *)(v19))->sub_141c53e30(((struct s_141c53e30_1 *)(local_98)));
            v19->f0x118_32 = v4;
            v19->f0x110_64 = *(uint64_u *)&local_98[36];
            *(uint128_t *)(((char *)((void *)v19)) + 288) = v13;
            *(uint128_t *)(((char *)((void *)v19)) + 304) = v18;
            v20 = a1;
        }
        v1 = (void *)sub_14172c920(v20, v19, v5);
    }
    return (uint64_t)v1;
}
