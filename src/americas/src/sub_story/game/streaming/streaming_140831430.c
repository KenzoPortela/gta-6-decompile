#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int8_t sub_140831430(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2)
{
    uint32_t v1;

    sub_140831510();
    if (__builtin_expect(!!((uint8_t)sub_140831490(a1, a2, (void *)a1 + 3054, (void *)a1 + 3055) != 0), 0)) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(a1->f0x910_64 != 0), 1)) {
            sub_140831510();
            return a1->f0xa68_32 != 2;
        }
        v1 = 0;
    }
    a1->f0xa68_32 = v1;
    sub_140831510();
    return a1->f0xa68_32 != 2;
}

int32_t sub_140831490(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2, void *a3, void *a4)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_40[33];

    if (__builtin_expect(!!(a1->f0x910_64 == 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        *(uint128_u *)&local_40[8] = 0;
        *(uint64_u *)&local_40[24] = 0xbf800000ffffffff;
        *(uint8_t *)&local_40[32] = 31;
        sub_1408317a0(a1, a2, local_40, a3, a4);
        v2 = *(ptr_u *)&local_40[8];
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&local_40[20] != *(uint32_u *)(*(uint64_u *)(a1->f0x910_64 + 16) + 8));
        if (v2 != NULL) {
            sub_1452e2b10(v2, *(uint16_u *)local_40);
        }
    }
    return v1;
}

void sub_140831510(void)
{
    uint128_t xmm7;
    uint64_t v1;
    int8_t v2, v3, v4, v6, v7, v8, v13, v15, v16, v17, v18, v19, v24, v25, v29;
    uint128_t v5, v30;
    int32_t v9, v11, v12, v22, v23, v26, v27;
    bool v10, v14, v20, v21, v28;

    v1 = sub_145073c10();
    v2 = *(uint8_t *)(v1 + 3054);
    v3 = *(uint8_t *)(v1 + 3055);
    v4 = (uint8_t)sub_140831790();
    if ((*(uint8_t *)(v1 + 3052) | v4 | v3) == 0) {
        v5 = 0;
    } else {
        v6 = (v4 ^ 1) & *(uint8_t *)&g_1480129dd;
        v7 = *(uint8_t *)&g_1480129dc;
        v8 = *(uint8_t *)&g_1480129e0;
        if (__builtin_expect(!!(*(uint8_t *)&g_1480129de == 0), 0)) {
            *(uint8_t *)&g_1498c15a0 = v8;
            *(uint8_t *)&g_1498c15a1 = v8;
            v9 = v2 == 0 ? (uint32_t)v8 : 1;
            v10 = v6 != 0;
            v11 = v10 ? 0 : (uint32_t)v8;
            v12 = v10 ? 0 : v9;
            v13 = v7 & 1;
            *(uint8_t *)&g_1498c15a2 = v11;
            *(uint8_t *)&g_1498c15a3 = v11;
            v14 = v13 != 0;
            v15 = v14 ? 0 : (uint32_t)v8;
            *(uint8_t *)&g_1498c15a4 = v15;
            *(uint8_t *)&g_1498c15a5 = v15;
            v16 = v14 ? 0 : v11;
            *(uint8_t *)&g_1498c15a6 = v16;
            *(uint8_t *)&g_1498c15a7 = v16;
            *(uint8_t *)&g_1498c15a8 = v9;
            *(uint8_t *)&g_1498c15a9 = v9;
            *(uint8_t *)&g_1498c15aa = v12;
            *(uint8_t *)&g_1498c15ab = v12;
            if (v13 == 0) {
                v17 = v9;
                v18 = v12;
            } else {
                v17 = 0;
                v18 = 0;
            }
            *(uint8_t *)&g_1498c15ac = v17;
            *(uint8_t *)&g_1498c15ad = v17;
            *(uint8_t *)&g_1498c15ae = v18;
            *(uint8_t *)&g_1498c15af = v18;
            return;
        }
        v19 = *(uint8_t *)&g_1480129df;
        if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
            v20 = v3 != 0;
            *(uint8_t *)&g_1498c15a0 = 1;
            v21 = v2 != 0;
            v22 = v21 ? 1 : (v20 ? (uint32_t)v8 : 1);
            v23 = v21 ? 1 : (uint32_t)v8;
            v24 = v6 ^ 1;
            v25 = v19 & 1;
            v26 = v25 != 0 ? 1 : (uint32_t)v8;
            v27 = v25 == 0 ? v23 : (v20 ? v23 : 1);
            v28 = v6 != 0;
            *(uint8_t *)&g_1498c15a1 = v26;
            *(uint8_t *)&g_1498c15a2 = v24;
            v29 = v28 ? 0 : v26;
            *(uint8_t *)&g_1498c15a3 = v29;
            *(uint8_t *)&g_1498c15a4 = 1;
            *(uint8_t *)&g_1498c15a5 = v26;
            *(uint8_t *)&g_1498c15a6 = v24;
            *(uint8_t *)&g_1498c15a7 = v29;
            v30 = (uint32_t)insert128(insert128(insert128((uint128_t)v22, (uint8_t)v27, 8, 8), (uint8_t)(v28 ? 0 : v22), 16, 8), (uint8_t)(v6 == 0 ? v27 : 0), 24, 8);
            *(uint64_u *)&g_1498c15a8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            return;
        }
        v5 = v_shuffle32x4(~v_slt8x16(v_shl16x8(v_shuffle16x8(0, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 9, 2, 3, 4, 13, 6, 7), 7) & u128(0x8080808080808080, 0x8080808080808080), 0) & v_select8x16(v_shl16x8(v_shuffle32x4(0, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 6, 3) | (~v_shuffle32x4(0, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 6, 3) & v_select8x16(u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_eq32x4(xmm7, xmm7), v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0))), 7), u128(0x101010101010101, 0x101010101010101), v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), 0, 0, 5, 2, 7);
    }
    *(uint128_t *)&g_1498c15a0 = v5;
    return;
}

int8_t sub_140831790(void)
{
    return *(uint8_t *)&g_1480129dd & *(uint8_t *)&g_1498c14e7;
}

void sub_1408317a0(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2, struct s_1408317a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    struct s_1408317a0_34 *v2;
    uint16_t v3;
    uint64_t v5;
    struct s_1408317a0_32 *v6, *v7;

    v1 = (void *)a5;
    sub_1450bc1b0(a3, a2);
    a3->f0x14_32 = 0xb903a825;
    if (__builtin_expect(!!(a1->f0xbeb_8 == 1), 0)) {
        if ((a1->f0xbec_8 & 1) != 0) {
            if (a1->f0xbee_8 == 0) {
                v2 = (struct s_1408317a0_34 *)a1->f0x270_64;
                v3 = v2->f0x40_16;
                if (v3 != 0) {
                    v4 = (void *)v2->f0x38_64;
                    v5 = 0;
                    while (*(uint32_u *)(v4 + (v5 << 2)) != 0xb903a825) {
                        v5 = v5 + 1;
                        if (v3 == v5) goto L_b9;
                    }
                    if (*(uint8_t *)&g_14ab83d32 != 1) {
                        *(uint8_t *)v1 = 0;
                        return;
                    }
                }
            }
        L_b9:
            if (*(uint8_t *)a4 == 0) {
                if ((uint8_t)sub_14510c630(a1->f0x910_64, 1) == 0) {
                    *(uint8_t *)a4 = 1;
                    *(uint8_t *)v1 = 0;
                    return;
                }
            }
            a3->f0x14_32 = 0xe7f48565;
            sub_1450bc1b0(a3, a2);
            *(uint8_t *)a4 = 0;
            *(uint8_t *)v1 = 0;
            return;
        }
    }
    *(uint8_t *)a4 = 0;
    if (*(uint8_t *)v1 != 0) {
        *(uint8_t *)v1 = 0;
        return;
    }
    v6 = (struct s_1408317a0_32 *)a1->f0x910_64;
    if (v6 == NULL) {
        *(uint8_t *)v1 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xa2e92989)   != 0) {
        *(uint8_t *)v1 = 1;
        v7 = (struct s_1408317a0_32 *)a1->f0x910_64;
        a3->f0x14_32 = *(uint32_u *)(v7->f0x10_64 + 8);
        sub_1450bc1b0(a3, VCALL(v7, 4)(v7)); return;
    }
    *(uint8_t *)v1 = 0;
    return;
}
