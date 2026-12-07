#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d79740.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d79740_0 *sub_141d79740(struct s_141d79740_0 *a1, void *a2)
{
    uint32_t v1, v3, v10, v12, v13, v14;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_1475d5988;
        if (v1 == 0) goto continue_b12;
        v2 = *(uint64_u *)a2;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = *(uint64_u *)&g_1475d5990;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 16) >> 4) & v3;
                v8 = (void *)(v5 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b13;
            }
            v10 = *(uint32_u *)&g_1475d598c;
            if (v10 == v1 * 75 / 100) goto continue_b12;
            *(uint64_u *)v8 = v2;
            v11 = 1;
            *(uint32_u *)&g_1475d598c = v10 + 1;
            v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4);
            if (v1 == v12) {
                v7 = v1;
                break;
            }
            v7 = v12;
            for (;;) {
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) goto break_b11;
                v13 = (uint32_t)v7 + 1;
                if (v1 == v13) {
                    v7 = v1;
                    goto break_b11;
                }
                v7 = v13;
            }
        }
    L_b13:
        if (v1 == (uint32_t)v7) {
            v11 = 0;
            v7 = v1;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                v11 = 0;
                goto break_b11;
            }
            v14 = (uint32_t)v7 + 1;
            v7 = v14;
        } while (v1 != v14);
        v11 = 0;
        v7 = v1;
        break;
    continue_b12:
        sub_141d798a0(v1 << 1);
    }
break_b11:
    a1->f0x0_64 = v5;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v11;
    return a1;
}

void sub_141d798a0(uint32_t a1)
{
    struct s_141d798a0_32 *v1, *v21;
    uint32_t v2, v3, v18;
    uint64_t v4, v6, v11, v20, v22, v23, v24, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v19;
    struct s_141d798a0_33 *v26;

    v1 = *(ptr_u *)&g_1475d5990;
    v2 = *(uint32_u *)&g_1475d5988;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475d5990 = v4;
    *(uint32_u *)&g_1475d5988 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v18 = v3 - 1;
    v19 = (void *)(v4 + 16);
    v20 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v21 = v1;
    do {
        v22 = v21->f0x0_64;
        if (v22 == 0) goto continue_141d79a61;
        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = v18 & ((uint32_t)(v24 >> 33) ^ (uint32_t)v24);
        v26 = (struct s_141d798a0_33 *)(v4 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v19 - v4) >> 4) & v18;
                v26 = (struct s_141d798a0_33 *)(v4 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v22;
        v26->f0x8_32 = v21->f0x8_32;
        v21->f0x0_64 = 0;
    continue_141d79a61:
        v21 = (void *)v21 + 16;
    } while ((uint64_t)v21 != v20);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
