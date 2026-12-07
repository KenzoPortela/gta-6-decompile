#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e7560.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88d90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d85b70.h"

void sub_1435e7560(struct s_1435e7560_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint64_t v22;
    uint64_t v26, v28, v30, v31, v32;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xc20_32;
            if (v4 == 0) {
                sub_140465670(a1); return;
            }
            if ((uint16_t)a2 == 0xffff) {
                sub_140465670(a1); return;
            }
            v5 = (void *)a1->f0xc28_64;
            v6 = v4 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = v5 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = v16 + (v18 << 4);
                        if (*(uint16_u *)v19 == 0xffff || *(uint32_u *)v19 != a2) goto continue_1435e76db;
                        v20 = v18 | (v12 << 4);
                        if (v20 == -1) {
                            sub_140465670(a1); return;
                        }
                        sub_1435e7750((void *)a1 + 3104, v20);
                        sub_140465670(a1); return;
                    continue_1435e76db:
                        v21 = (v17 - 1) & v17;
                        v17 = v21;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(a1); return;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = a1->f0x10_64;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = a1->f0x10_64;
                } else {
                    v28 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = a1->f0x10_64;
        do {
            local_40 = v31;
            for (; v31 <= 4294967295; v31 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_40) != 0) goto L_b17;
            }
            v32 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_40 != (uint64_t)v31);
    L_b17:
        v1 = v22;
    }
}

void sub_1435e7720(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140b88eb0(a1, a2, a3);
    if (v1 != 0) {
        v2 = (void *)(v1 + ((uint64_t)(a4 >> 5) << 2));
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a4 & 0x1f);
    }
    return;
}

void sub_1435e7750(struct s_1435e7750_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v22, v26;
    void *v5, *v7, *v21, *v27, *v28;
    uint128_t v8, v23;
    struct s_1435e7750_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 16;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = (v20 << 4) + (uint64_t)v21;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            *(uint32_u *)(v22 + 28) = v13->f0xc_32;
            *(uint64_u *)(v22 + 20) = v13->f0x4_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + ((uint64_t)v25 << 4);
            v28 = v7 + (v26 << 4);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            *(uint64_u *)(v28 + 20) = *(uint64_u *)(v27 + 20);
            *(uint32_u *)(v28 + 28) = *(uint32_u *)(v27 + 28);
            v2 = v4;
            v3 = v25;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
