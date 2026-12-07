#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5680.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/peds/peds_141476170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"

int8_t sub_1437e5a60(struct s_1437e5a60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1437e5a60_32 *v2;
    uint32_t v3;
    uint32_t local_2c;

    v1 = sub_1437e5e50(a1->f0xc_32, a1->f0x10_64, a3, a4, a5);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1437e5a60_32 *)sub_145203a50(a1, 0);
        v2->f0x96_8 = 4;
        v2->f0x80_32 = a3;
        v2->f0x84_32 = a4;
        v2->f0x7c_32 = 0;
        sub_1437e5ea0(&local_2c, a2);
        v3 = local_2c;
        v1 = (uint32_t)v1;
        v2->f0x48_32 = v3;
        if ((~v3 & 0x3fffff) != 0) {
            v2->f0x4c_8 = (v2->f0x4c_8 & 0xf0) + 1;
        }
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_1437e5b00(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_1437e5b00_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL && v3->f0x80_32 == a3 && v3->f0x84_32 == a4 && (v3->f0x98_8 & 4) == 0) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

void *sub_1437e5b40(struct s_1437e5b40_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v11, *v14, *v17;
    uint32_t v2, v5, v6, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36;
    uint64_t v3, v7, v23;
    uint8_t v8;
    uint128_t v15;

    v1 = (void *)sub_1437e5d90(g_148fe6be0 + (int64_t)(int32_t)a1->f0x0_32 * 584, a2);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            memcpy(v4, a1->f0x20_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    v8 = (uint8_t)a2 & 0x7f;
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v9 = (uint32_t)a2 >> 7;
    for (;;) {
        v10 = a1->f0x28_32;
        if (__builtin_expect(!!(v10 != 0), 1)) {
            v11 = (void *)a1->f0x30_64;
            v12 = v10 - 1;
            v13 = v9 & v12;
            for (;;) {
                v14 = v11 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) != a2) goto continue_1437e5c63;
                        v21 = v19 | (v13 << 4);
                        v20 = v10 << 4;
                        if (v21 == v20) {
                            v22 = v20;
                            v23 = v22 >> 4;
                            v24 = v22 & 0xf;
                            *(ptr_u *)(v11 + v23 * 272 + (v24 << 4) + 24) = v1;
                            return v1;
                        }
                        v25 = v21;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))), 1)) {
                                v22 = v25;
                                v23 = v22 >> 4;
                                v24 = v22 & 0xf;
                                *(ptr_u *)(v11 + v23 * 272 + (v24 << 4) + 24) = v1;
                                return v1;
                            }
                            v26 = v25 + 1;
                            v25 = v26;
                        } while (v20 != v25);
                        v22 = v20;
                        v23 = v22 >> 4;
                        v24 = v22 & 0xf;
                        *(ptr_u *)(v11 + v23 * 272 + (v24 << 4) + 24) = v1;
                        return v1;
                    continue_1437e5c63:
                        v27 = (v18 - 1) & v18;
                        v18 = v27;
                    } while (v18 != 0);
                }
                v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v28 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v29 = a1->f0x2c_32;
            if (__builtin_expect(!!(v29 == v10 * 1392 / 100), 0)) {
                v30 = v29;
                goto continue_b20;
            }
            v31 = ctz32(v28);
            *(uint8_t *)(v14 + v31) = v8;
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            v32 = (v13 << 4) | v31;
            v11 = (void *)a1->f0x30_64;
            v33 = a1->f0x28_32 << 4;
            if (v32 == v33) {
                v34 = v32;
            } else {
                v34 = v32;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (v33 == v35) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            v36 = v34 & 0xf;
            v23 = v34 >> 4;
            *(uint64_u *)(v11 + v23 * 272 + (v36 << 4) + 16) = a2;
            v24 = v36;
            break;
        }
        v30 = 0;
    continue_b20:
        sub_1414763d0((void *)a1 + 40, v30 << 1);
    }
    *(ptr_u *)(v11 + v23 * 272 + (v24 << 4) + 24) = v1;
    return v1;
}

uint64_t sub_1437e5d90(struct s_1437e5d90_0 *a1, uint64_t a2)
{
    struct s_1437e5d90_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v8;
    bool v6;

    v1 = (struct s_1437e5d90_32 *)a1->f0x200_64;
    v2 = v1->f0x10_64;
    for (;;) {
        if ((~(uint32_t)v2 & 0x1ffff) == 0) {
            v3 = NULL;
            break;
        }
        v3 = (void *)(v1->f0x8_64 + ((uint32_t)v2 & 0x1ffff) * v1->f0x18_32);
        v4 = (*(uint32_u *)v3 & 0x1ffff) | (((v2 + 0x20000) & 0x3fffe0000) | (v2 & 0xfffffffc00000000));
        v5 = atomic_cas64((uint64_t)&v1->f0x10_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = v1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v3 - v1->f0x8_64) / v1->f0x18_32);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            *(uint64_u *)v3 = a2;
            *(uint32_u *)(v3 + 8) = 0;
            *(uint8_t *)(v3 + 12) = 15;
            v8 = v3 + 13;
            *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return (uint64_t)v3;
}

int8_t sub_1437e5e50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    struct s_1437e5e50_32 *v4;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 != NULL && v4->f0x80_32 == a3 && v4->f0x84_32 == a4 && v4->f0x88_64 == v1 && (v4->f0x98_8 & 4) == 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}

void sub_1437e5ea0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v1;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            v2 = 0x3fffff;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        v2 = 0x3fffff;
    } else {
        v2 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    *(uint32_u *)a1 = v2;
    return;
}
