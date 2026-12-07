#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1413df480.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1413df480(struct s_1413df490_0 *a1)
{
    sub_1413df490(a1); return;
}

void sub_1413df490(struct s_1413df490_0 *a1)
{
    uint64_t v1, v2, v5, v9, v11;
    struct s_1413df490_32 *v3;
    int32_t v4, v6, v7, v8, v10;
    bool v12;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_1413df5b0(a1->f0x0_64);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    v3 = *(ptr_u *)&g_149ab1468;
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v10 = v7 & 0x7f000000;
    v9 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, a1); return;
    }
    return;
}

void sub_1413df5b0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v20, v21, v24, v29, v30, v32;
    void *v2, *v7, *v10, *v18, *v22;
    uint128_t v4, v8, v19, v28;
    uint64_t v17, v23, v25, v26, v27, v31;

    v1 = *(uint32_u *)&g_1499fef40;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fef48;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) != a1) goto continue_1413df6bf;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                v15 = v14;
                v16 = v12 & 0xf;
                for (;;) {
                    v17 = v14;
                    v18 = v2 + v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v14 != v15) {
                        if (v21 == 0) break;
                        v22 = v18 + 16;
                        v23 = 0;
                        while ((v24 = (*(uint32_u *)v22 >> 7) & v3, v15 - v24 + (v15 < v24 ? v1 : 0) > (v14 < v24 ? v1 : 0) + (v14 - v24))) {
                            v23 = v23 + 1;
                            if (v21 == v23) {
                                v25 = v21;
                                goto L_b11;
                            }
                            v22 = v22 + 16;
                        }
                        v26 = v16;
                        v27 = (uint64_t)v15 * 272 + (uint64_t)v2;
                        *(uint8_t *)(v26 + v27) = *(uint8_t *)(v18 + v23);
                        *(uint128_u *)((v26 << 4) + v27 + 16) = *(uint128_u *)v22;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 != 0 ? ctz32(v29) : 16;
                    } else {
                        v25 = v21;
                        v23 = v16;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v23) {
                        v31 = (uint32_t)v23;
                        *(uint8_t *)(v18 + v31) = *(uint8_t *)(v18 + v30);
                        *(uint128_u *)(v18 + (v31 << 4) + 16) = *(uint128_u *)(v18 + ((uint64_t)v30 << 4) + 16);
                        v15 = v17;
                        v16 = v30;
                    } else {
                        v15 = v17;
                        v16 = v23;
                    }
                L_b11:
                    if ((uint32_t)v25 != 16) break;
                    v14 = (v14 + 1) & v3;
                }
                *(uint8_t *)(v2 + (uint64_t)v15 * 272 + v16) = 128;
                *(uint32_u *)&g_1499fef44 = *(uint32_u *)&g_1499fef44 - 1;
                return;
            continue_1413df6bf:
                v32 = (v11 - 1) & v11;
                v11 = v32;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
