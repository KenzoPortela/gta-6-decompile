#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a75620.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_142e8bab0.h"
#include "americas/src/sub_story/game/network/network_142e8bc60.h"
#include "americas/src/sub_story/game/scene/scene_142e8bcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e8bd20.h"

void sub_141a75620(struct s_141a75650_0 *a1, uint32_t a2, uint32_t a3, struct s_141a75650_2 *a4)
{
    uint128_t xmm3;

    sub_141a75730(a1, a2, a3, xmm3);
    sub_141a75650(a1, a3, a4, __noarg); return;
}

void sub_141a75650(struct s_141a75650_0 *a1, uint64_t a2, struct s_141a75650_2 *a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    struct s_141a75650_32 *v7;

    v1 = a1->f0xb4_32;
    v2 = (uint32_t)a2 - v1;
    v3 = a3->f0x4_32;
    if (a1->f0xb0_32 < (uint32_t)a2) {
        sub_142e8bab0((void *)a1 + 176, (uint32_t)a2, a3, a4);
        v4 = a2;
    } else {
        v4 = a2;
    }
    if ((((uint32_t)a2 != v1) & (v3 != 0)) != 1) {
        return;
    }
    v5 = 1;
    for (;;) {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(a3->f0x8_64 + v6 - 8);
        if (v3 <= v4 || *(uint16_u *)(v7->f0x8_64 + 248) != a1->f0xac_16) {
            if ((uint8_t)sub_1408d2580(a1, v7) == 0) {
                sub_142e8bc60(a1, *(uint64_u *)(a3->f0x8_64 + v6 - 8));
                v2 = v2 - 1;
            }
        }
        if (v5 >= v3) break;
        v5 = v5 + 1;
        if (v2 == 0) break;
        v4 = v4;
    }
    return;
}

uint64_t sub_141a75730(struct s_141a75730_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v6, v10, v11;
    uint64_t v4, v5, v8, v9, v13, v14, v15, v17, v20, v21, v25, v26, v28, v29, v30, v34;
    struct s_141a75730_32 *v7;
    void *v12, *v16, *v18, *v19, *v22, *v23, *v24, *v35;
    uint128_t v27, v32, v38, v40;
    v256_t v31, v33, v36, v37, v39;

    v1 = a1->f0xb4_32;
    v2 = v1 - a3;
    v3 = a2 > v2 ? a2 : v2;
    if (((v3 == 0) | (v1 == 0)) == 0) {
        v4 = 0;
        v5 = 0;
        v6 = v3;
        do {
            v7 = *(ptr_u *)(a1->f0xb8_64 + v4);
            if (v7 == NULL) {
                v6 = v6 - 1;
            } else if (v7->f0x10_32 != 0x933ccbb) {
                sub_142e8bcd0(a1, (uint32_t)v5);
                a4 = __clobbered_xmm3;
                v6 = v6 - 1;
            }
            v5 = v5 + 1;
            if (v5 >= v1) break;
            v4 = v4 + 16;
        } while (v6 != 0);
    } else {
        v5 = 0;
    }
    if ((uint32_t)v5 < v1) {
        v8 = ((uint64_t)(uint32_t)v5 << 4) | 8;
        for (;;) {
            v9 = a1->f0xb8_64 + v8;
            if ((uint8_t)sub_142e8bd20(*(uint64_u *)(v9 - 8), *(uint32_u *)v9) != 0) {
                sub_142e8bcd0(a1, (uint32_t)v5);
                a4 = __clobbered_xmm3;
            }
            v10 = (uint32_t)v5 + 1;
            v8 = v8 + 16;
            if (v1 == v10) break;
            v5 = v10;
        }
    }
    v11 = a1->f0xb4_32;
    v12 = (void *)a1->f0xb8_64;
    v13 = (uint64_t)v11 << 4;
    if (v11 != 0) {
        v14 = v13 - 16;
        v15 = 0;
        for (;;) {
            v16 = v12 + v15;
            if (*(uint64_u *)v16 == 0) break;
            v15 = v15 + 16;
            if (v13 == v15) {
                return (uint64_t)v12;
            }
        }
        if (v14 != v15) {
            v17 = v15 + 16;
            do {
                v18 = v12 + v17;
                if (*(uint64_u *)v18 != 0) {
                    *(uint128_u *)v16 = *(uint128_u *)v18;
                    v16 = v16 + 16;
                }
                v17 = v17 + 16;
            } while (v13 != v17);
        }
    } else {
        v16 = v12;
    }
    v12 = v12 + v13;
    if (v16 == v12) {
        return (uint64_t)v12;
    }
    v19 = (void *)a1->f0xb8_64;
    v20 = a1->f0xb4_32;
    v21 = (v20 << 4) + (uint64_t)v19;
    if ((uint64_t)v12 != v21) {
        v22 = v12;
        v23 = v16;
        do {
            v24 = v22 + 16;
            *(uint128_u *)v23 = *(uint128_u *)v22;
            v22 = v24;
            v23 = v23 + 16;
        } while ((uint64_t)v22 != v21);
        v20 = a1->f0xb4_32;
        v19 = (void *)a1->f0xb8_64;
    }
    v25 = (uint64_t)v12 - (uint64_t)v16;
    v12 = (void *)(v25 >> 4);
    v26 = (uint64_t)v12 & 0xffffffff;
    if (v26 == 0) {
        a1->f0xb4_32 = (uint32_t)v20 - (uint32_t)(v25 >> 4);
        return (uint64_t)v12;
    }
    v27 = v_eq32x4(a4, a4);
    v28 = v26 + 0xfffffffffffffff;
    v29 = v28 & 0xfffffffffffffff;
    v30 = v29 - ((uint32_t)v28 & 3) + 4;
    v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
    v32 = trunc128_256(v31) | u128(0x8000000000000000, 0x8000000000000000);
    v33 = or256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v34 = 0;
    v35 = v19 + ((v20 << 4) - (v26 << 4)) + 48;
    do {
        v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v32) & 1) != 0) {
            *(uint64_u *)(v35 - 48) = 0;
        }
        v37 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
        v38 = v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v32);
        if (((uint8_t)((v_shuffle32x4(v38, v38, 2, 2, 2, 2) ^ v27) >> 32) & 1) != 0) {
            *(uint64_u *)(v35 - 32) = 0;
        }
        v39 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v40 = extract64_256(v39, 128);
        if (((uint8_t)((v_shuffle64x2(v40, v40, 0, 0) ^ v27) >> 64) & 1) != 0) {
            *(uint64_u *)(v35 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v39, 128), extract128_256(v39, 128), 2, 2, 2, 2) ^ v27) >> 96) & 1) != 0) {
            *(uint64_u *)v35 = 0;
        }
        v34 = v34 + 4;
        v35 = v35 + 64;
    } while (v30 != v34);
    a1->f0xb4_32 = (uint32_t)v20 - (uint32_t)(v25 >> 4);
    return (uint64_t)v12;
}
