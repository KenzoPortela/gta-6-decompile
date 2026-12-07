#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b824c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"

int32_t sub_141b824c0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_141b824e0(&local_18, 0);
}

int32_t sub_141b824e0(void *a1, uint64_t a2)
{
    uint128_t v1, v7, v8, v9, v10, v13, v14, v15, v16;
    struct s_141b824e0_32 *v2;
    uint32_t v3, v18;
    float v4, v11;
    struct s_141b824e0_33 *v5, *v6, *v12;
    struct s_141b824e0_34 *v17;
    uint64_t local_90;
    uint8_t local_88[96];

    v1 = v_shuffle32x4(*(uint128_t *)a1, 0x3dcccccd, 0, 1, 2, 4);
    local_90 = 0;
    *(uint128_t *)local_88 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)&local_88[16] = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint128_t *)&local_88[32] = v1;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0x100000000;
    sub_145509b50(local_88, &local_90);
    v2 = (struct s_141b824e0_32 *)local_90;
    if (v2 == NULL) {
        v3 = 0;
        sub_140093f70(&local_90);
        return v3;
    }
    if (a2 != 0) {
        v4 = 3.4028235e38f;
        v5 = NULL;
        for (;;) {
            v6 = (struct s_141b824e0_33 *)v2->f0x0_64;
            if (v6 != NULL && v6->f0x110_64 == a2) {
                v7 = v_fsub32x4(*(uint128_t *)((void *)v6 + 32), *(uint128_u *)a1);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v5 = v4 > as_f32((uint32_t)v10) ? v6 : v5;
                v4 = f32_min_x86(as_f32((uint32_t)v10), v4);
            }
            v2 = (struct s_141b824e0_32 *)v2->f0x8_64;
            if (v2 == NULL) break;
        }
    } else {
        v11 = 3.4028235e38f;
        v5 = NULL;
        do {
            v12 = (struct s_141b824e0_33 *)v2->f0x0_64;
            if (v12 != NULL) {
                v13 = v_fsub32x4(*(uint128_t *)((void *)v12 + 32), *(uint128_u *)a1);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v5 = v11 > as_f32((uint32_t)v16) ? v12 : v5;
                v11 = f32_min_x86(as_f32((uint32_t)v16), v11);
            }
            v2 = (struct s_141b824e0_32 *)v2->f0x8_64;
        } while (v2 != NULL);
    }
    if (v5 == NULL) {
        v3 = 0;
    } else {
        v17 = *(ptr_u *)&g_149e576c8;
        v18 = ((uint64_t)v5 - v17->f0x0_64) / v17->f0x8_32;
        v3 = ror32((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0x7f000000) | v18, 24);
    }
    sub_140093f70(&local_90);
    return v3;
}
