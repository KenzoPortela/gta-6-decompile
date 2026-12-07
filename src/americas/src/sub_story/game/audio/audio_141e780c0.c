#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e780c0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/vfx/vfx_141da51a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e780c0(struct s_141e780c0_0 *a1)
{
    uint128_t xmm9;
    int16_t v1, v10, v13, v20, v22, v23, v24;
    uint32_t v2, v7, v15;
    int64_t v3, v6, v8, v9, v11, v14, v16, v17, v25, v29, v30, v31, v33, v34, v44, v45;
    void *v4, *v5, *v12, *v18, *v19, *v21, *v26, *v35, *v43;
    v256_t v27, v28, v32, v36, v37, v38, v39, v40, v42;
    uint128_t v41;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1418dc140(&g_14a9e8ca0, *(uint16_u *)&g_14a9e8caa + (uint32_t)v1, *(uint16_u *)&g_14a9e8ca8);
        v2 = *(uint16_u *)&g_14a9e8ca8;
        v3 = 0;
        v4 = *(ptr_u *)&g_14a9e8ca0;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = (uint16_t)v2;
            if (__builtin_expect(!!((uint16_t)v2 != 0), 1)) {
                v7 = *(uint32_u *)(v5 + (v3 << 2));
                v8 = v6 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(v4 + v9) == v7) goto continue_b9;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            *(uint16_u *)&g_14a9e8ca8 = v2 + 1;
            *(uint32_u *)(v4 + (v6 << 2)) = *(uint32_u *)(v5 + (v3 << 2));
            v2 = *(uint16_u *)&g_14a9e8ca8;
            v4 = *(ptr_u *)&g_14a9e8ca0;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v10 = a1->f0x18_16;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    sub_141e78480(*(uint16_u *)&g_14a9e8cba + (uint32_t)v10, *(uint16_u *)&g_14a9e8cb8);
    v11 = 0;
    do {
        v13 = *(uint16_u *)&g_14a9e8cb8;
        v12 = *(ptr_u *)&g_14a9e8cb0;
        v14 = v11 * 24 + a1->f0x10_64;
        if (v13 != 0) {
            v15 = *(uint32_u *)v14;
            v16 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v17 = 0;
            do {
                if (*(uint32_u *)(v12 + v17) == v15) goto continue_b27;
                v17 = v17 + 24;
            } while (v16 != v17);
        }
        *(uint16_u *)&g_14a9e8cb8 = v13 + 1;
        v18 = v12 + (uint64_t)v13 * 24;
        *(uint32_u *)v18 = *(uint32_u *)v14;
        if ((uint64_t)v18 == v14) goto continue_b27;
        v19 = v18 + 16;
        v20 = *(uint16_u *)v19;
        v21 = (void *)(v14 + 16);
        v22 = *(uint16_u *)v21;
        if (__builtin_expect(!!(v20 == v22 || *(uint16_u *)(v18 + 18) == 0), 1)) {
            v23 = v20;
            v24 = v22;
        } else {
            v25 = *(uint64_u *)(v18 + 8);
            if (v25 == 0) {
                v23 = v20;
                v24 = v22;
            } else {
                sub_144d9c130(v25);
                v23 = *(uint16_u *)v19;
                v24 = *(uint16_u *)v21;
            }
        }
        if (v23 == v24) {
            v26 = *(ptr_u *)(v18 + 8);
        } else {
            *(uint16_u *)v19 = v24;
            *(uint16_u *)(v18 + 18) = v24;
            if (__builtin_expect(!!(v24 == 0), 0)) {
                *(uint64_u *)(v18 + 8) = 0;
                goto continue_b27;
            }
            v26 = (void *)sub_144d9c140(4, (uint32_t)v24 << 2);
            v27 = concat256_128(__clobbered_ymm9h, xmm9);
            v28 = v_eq32x8(v27, v27);
            v29 = (uint64_t)v24 + 0x3fffffffffffffff;
            v30 = v29 & 0x3fffffffffffffff;
            v31 = v30 - ((uint32_t)v29 & 7) + 8;
            v32 = or256(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v33 = 0;
            v34 = 0;
            do {
                v35 = v26 + v33;
                v33 = v33 + 32;
                v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v38 = xor256(v28, v_shuffle64x4(v37, v37, 0, 2, 1, 3));
                v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                v40 = xor256(v28, v_shuffle64x4(v39, v39, 0, 2, 1, 3));
                v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v26,   v34,   trunc128_256(v42),   trunc128_256(v28),   extract128_256(v42, 128),   extract128_256(v28, 128));
                v34 = v34 + 8;
            } while (v31 != v34);
            *(ptr_u *)(v18 + 8) = v26;
            v24 = *(uint16_u *)v19;
            xmm9 = trunc128_256(v28);
        }
        if (v24 == 0) goto continue_b27;
        v43 = *(ptr_u *)(v14 + 8);
        v44 = (uint32_t)v24 << 2;
        v45 = 0;
        do {
            *(uint32_u *)(v26 + v45) = *(uint32_u *)(v43 + v45);
            v45 = v45 + 4;
        } while (v44 != v45);
    continue_b27:
        v11 = v11 + 1;
    } while (v11 != v10);
    return;
}

void sub_141e78480(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12, v14;
    void *v2, *v8, *v9, *v10, *v11;
    struct s_141e78480_32 *v13;

    v1 = a1;
    v2 = *(ptr_u *)&g_14a9e8cb0;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                v10 = v9 + 8;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                v11 = v9 + 16;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
            v7 = v7 + 24;
            if (v6 == v7) break;
        }
    }
    if (a2 != a1) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_141e78480_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0;
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0;
            }
            v13 = (void *)v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    sub_141da51a0(v2, *(uint16_u *)&g_14a9e8cba);
    *(uint16_u *)&g_14a9e8cba = a1;
    *(uint64_u *)&g_14a9e8cb0 = v4;
    return;
}
