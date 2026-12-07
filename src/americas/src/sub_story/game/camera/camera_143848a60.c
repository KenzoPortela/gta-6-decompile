#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143848a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/network/network_1414e3c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

void sub_143848a60(struct s_143848a60_0 *a1)
{
    uint64_t v1, v3, v6, v7, v10, v12, v17, v19, v20;
    struct s_144db62b0_0 *v2;
    uint32_t v4, v13, v15, v16, v28;
    void *v5, *v8, *v9, *v11, *v18, *v21;
    struct s_143848a60_32 *v14;
    float v22, v23, v27;
    uint128_t v24, v25, v26;
    uint8_t local_a8[32];

    a1->f0x180_32 = 0;
    sub_144f2b0e0(local_a8);
    v1 = sub_1417e3880(a1->f0x54_32, a1->f0x70_8);
    v2 = (struct s_144db62b0_0 *)a1->f0x90_64;
    v3 = sub_1450e1770(v2);
    v4 = a1->f0xec_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0xf0_64;
        v6 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 8);
        v7 = 0;
        do {
            v8 = v5 + v7;
            v9 = v8 + 272;
            v10 = *(uint64_u *)v9;
            *(uint32_u *)(v8 + 268) = 0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 264) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v8 + 236) = 0;
            v11 = v8 + 240;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v8 + 232) = 0;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 288;
        } while (v6 != v7);
    }
    a1->f0xec_32 = 0;
    *(ptr_u *)&local_a8[24] = (void *)a1 + 232;
    if (a1->f0xe8_32 >= (uint32_t)v3) {
        if ((uint32_t)v3 == 0) {
            return;
        }
    } else {
        sub_1414e3c00((void *)a1 + 232, (uint32_t)v3);
    }
    v13 = 0;
    for (;;) {
        v14 = (struct s_143848a60_32 *)sub_144ed5ad0(v2, v13);
        if (v14 == NULL) goto continue_b21;
        v15 = v14->f0x8_32;
        v16 = a1->f0xec_32;
        if (v16 != a1->f0xe8_32) {
            v17 = v16;
        } else {
            sub_1414e3c00(*(uint64_u *)&local_a8[24], (v16 < 2 ? 1 : v16 >> 1) + v16);
            v17 = a1->f0xec_32;
        }
        v18 = (void *)a1->f0xf0_64;
        a1->f0xec_32 = v17 + 1;
        v19 = (uint64_t)(uint32_t)v17 * 288 + (uint64_t)v18;
        if (v18 == NULL) {
            v20 = *(uint32_u *)(v19 + 248);
        } else {
            *(v256_u *)(v19 + 76) = v256(0, 0, 0, 0);
            *(v256_u *)(v19 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v19 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v19 = v256(0, 0, 0, 0);
            *(uint32_u *)(v19 + 104) = 26;
            *(uint128_t *)(v19 + 112) = 0;
            *(uint32_u *)(v19 + 128) = 0;
            *(uint64_u *)(v19 + 144) = 0;
            *(uint64_u *)((void *)(v19 + 144) + 8) = 0x3f80000000000000;
            *(uint64_u *)(v19 + 160) = 0x40490fdb;
            *(uint128_t *)(v19 + 176) = 0;
            *(uint8_t *)(v19 + 168) = 0;
            *(uint64_u *)(v19 + 192) = 0;
            *(uint64_u *)((void *)(v19 + 192) + 8) = 0x3f80000000000000;
            *(uint128_t *)(v19 + 208) = 0;
            *(uint32_u *)(v19 + 224) = 0;
            *(uint32_u *)(v19 + 248) = v13;
            *(uint32_u *)(v19 + 252) = v15;
            *(uint32_u *)(v19 + 256) = 0;
            *(uint128_u *)(v19 + 232) = 0;
            *(uint128_u *)(v19 + 264) = 0;
            v20 = v13;
        }
        v21 = (void *)(v19 + 112);
        sub_1414e35c0(a1, v20, (uint32_t)v1, v21, v19 + 144, v19 + 176, v19 + 192);
        v22 = *(float_u *)(v19 + 120);
        if (1.0f > as_f32(as_u32(*(float_u *)&local_a8[8] - v22) & 0x7fffffff)) {
            *(float_u *)&local_a8[8] = v22;
        }
        v23 = a1->f0x180_f32;
        v24 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v21);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        if (v27 > v23 * v23) {
            a1->f0x180_f32 = f32_sqrt(v27);
        }
    continue_b21:
        v28 = v13 + 1;
        if ((uint32_t)v3 == v28) {
            return;
        }
        v13 = v28;
    }
}
