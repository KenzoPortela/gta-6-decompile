#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d549e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/task/ai_142d16200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_142d549e0(struct s_142d549e0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1, *v20, *v29, *v37;
    uint128_t v2, v3, v4, v35;
    float v5, v6;
    bool v7;
    v256_t v8, v9, v10, v11, v21, v22, v26, v30, v31, v32, v33, v34, v36, v40;
    int32_t v12;
    uint64_t v13, v14, v19, v23, v24, v25, v27, v28, v38, v39;
    uint16_t v15, v16, v17, v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_140004b40(&g_149298b98);
    if (*(uint64_u *)&g_147c31f10 == (uint64_t)a2) {
        sub_144d9dab0(&g_149298b98); return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149298b98); return;
    }
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_d8, &local_b8);
    local_e8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v2 = v_fsub32x4(local_c8, local_b8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = *(float_u *)&g_147c31f18;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v5 > v6)) {
        v7 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v7) {
            sub_144d9dab0(&g_149298b98); return;
        }
    }
    v8 = *(v256_u *)a1;
    v9 = *(v256_u *)((void *)a1 + 32);
    v10 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&g_147c31da0 = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)&g_147c31d80 = v10;
    *(v256_u *)&g_147c31d60 = v9;
    *(v256_u *)&g_147c31d40 = v8;
    *(uint8_t *)&g_147c31dc0 = a1->f0x80_8;
    *(uint32_u *)&g_147c31dc4 = a1->f0x84_32;
    v11 = *(v256_u *)((void *)a1 + 164);
    *(v256_u *)&g_147c31dc8 = *(v256_u *)((void *)a1 + 136);
    *(v256_u *)&g_147c31de4 = v11;
    if ((void *)a1 != &g_147c31d40) {
        v12 = a1->f0xd4_32;
        *(uint32_u *)&g_147c31e14 = v12;
        if (v12 != 0) {
            v13 = (int64_t)v12 << 2;
            v14 = 0;
            do {
                *(uint32_u *)(g_147c31e04 + v14) = *(uint32_u *)((void *)a1 + v14 + 196);
                v14 = v14 + 4;
            } while (v13 != v14);
        }
        v15 = *(uint16_u *)&g_147c31e20;
        v16 = a1->f0xe0_16;
        if (v15 == v16 || *(uint16_u *)&g_147c31e22 == 0) {
            v17 = v15;
            v18 = v16;
        } else {
            v19 = *(uint64_u *)&g_147c31e18;
            if (v19 == 0) {
                v17 = v15;
                v18 = v16;
            } else {
                sub_144d9c130(v19);
                v17 = *(uint16_u *)&g_147c31e20;
                v18 = a1->f0xe0_16;
            }
        }
        if (v17 != v18) {
            *(uint16_u *)&g_147c31e20 = v18;
            *(uint16_u *)&g_147c31e22 = v18;
            if (v18 == 0) {
                *(uint64_u *)&g_147c31e18 = 0;
                goto L_b24;
            }
            v20 = (void *)sub_144d9c140(4, (uint32_t)v18 << 2);
            v21 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v22 = v_eq32x8(v21, v21);
            v23 = (uint64_t)v18 + 0x3fffffffffffffff;
            v24 = v23 & 0x3fffffffffffffff;
            v25 = v24 - ((uint32_t)v23 & 7) + 8;
            v26 = or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = 0;
            v28 = 0;
            do {
                v29 = v20 + v27;
                v27 = v27 + 32;
                v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 24), (uint128_t)((uint64_t)v29 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 8), (uint128_t)((uint64_t)v29 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v22);
                v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v22);
                v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v20,   v28,   0,   trunc128_256(v36),   0,   extract128_256(v36, 128));
                v28 = v28 + 8;
            } while (v25 != v28);
            *(ptr_u *)&g_147c31e18 = v20;
            v18 = *(uint16_u *)&g_147c31e20;
        } else {
            v20 = *(ptr_u *)&g_147c31e18;
        }
        if (v18 != 0) {
            v37 = (void *)a1->f0xd8_64;
            v38 = (uint32_t)v18 << 2;
            v39 = 0;
            do {
                *(uint32_u *)(v20 + v39) = *(uint32_u *)(v37 + v39);
                v39 = v39 + 4;
            } while (v38 != v39);
        }
    }
L_b24:
    v40 = *(v256_u *)((void *)a1 + 232);
    *(v256_u *)&g_147c31e40 = *(v256_u *)((void *)a1 + 256);
    *(v256_u *)&g_147c31e28 = v40;
    sub_14047eb00(&g_147c31e60, (void *)a1 + 288);
    memcpy(&g_147c31e70, (void *)a1 + 304, 157);
    sub_145302dc0(&g_147c31f10, a2);
    *(float_u *)&g_147c31f18 = v6;
    sub_144d9dab0(&g_149298b98); return;
}
