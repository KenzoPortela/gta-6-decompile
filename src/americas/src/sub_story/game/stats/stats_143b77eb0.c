#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b77eb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b77eb0(struct s_143b77eb0_0 *a1, struct s_143b77eb0_1 *a2)
{
    uint32_t v1, v6;
    struct s_143b77eb0_32 *v2;
    uint64_t v3, v4, v5, v11, v12, v13;
    void *v7, *v10;
    struct s_143b77eb0_34 *v8;
    struct s_143b77eb0_33 *v9;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_143b77eb0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 5;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b18;
            v2 = (struct s_143b77eb0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 5;
        }
        v7 = (void *)v2 + (v3 << 3);
        v8 = (struct s_143b77eb0_34 *)(a1->f0x8_64 + 16);
        v9 = (void *)v2 + 16;
        for (;;) {
            v10 = (void *)v8 - 16;
            if ((uint64_t)v8 != 16) {
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, (void *)v9 - 16);
                *(uint128_u *)v8 = 0;
                sub_140c4eb90(v8, v9);
                v8->f0x10_32 = v9->f0x10_32;
            }
            if ((uint64_t)v9 + 24 != (uint64_t)v7) {
                v8 = (void *)v8 + 40;
                v9 = (void *)v9 + 40;
            } else {
                break;
            }
        }
        do {
            v2->f0x14_32 = 0;
            v11 = v2->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v2->f0x10_32 = 0;
            v2->f0x18_64 = 0;
            v2->f0x4_32 = 0;
            v12 = v2->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v2->f0x0_32 = 0;
            v2->f0x8_64 = 0;
            v2 = (void *)v2 + 40;
        } while (v2 != v7);
    }
L_b18:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_143b78040(struct s_143b78040_0 *a1, struct s_143b78040_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v11, v12, v13;
    struct s_143b78040_32 *v6, *v9;
    struct s_140c4eb90_0 *v8;
    void *v10;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 5);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b17;
            v2 = v5;
        }
        v6 = (struct s_143b78040_32 *)a2->f0x8_64;
        v7 = (v2 << 5) + (uint64_t)v6;
        v8 = (struct s_140c4eb90_0 *)(a1->f0x8_64 + 16);
        v9 = v6;
        do {
            v10 = (void *)v8 - 16;
            if ((uint64_t)v8 != 16) {
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, v9);
                *(uint128_u *)v8 = 0;
                sub_140c4eb90(v8, (void *)v9 + 16);
            }
            v9 = (void *)v9 + 32;
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v9 != v7);
        do {
            v6->f0x14_32 = 0;
            v11 = v6->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v6->f0x10_32 = 0;
            v6->f0x18_64 = 0;
            v6->f0x4_32 = 0;
            v12 = v6->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            v6 = (void *)v6 + 32;
        } while ((uint64_t)v6 != v7);
    }
L_b17:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_143b781b0(struct s_143b781b0_0 *a1, struct s_143b781b0_1 *a2)
{
    uint32_t v1, v10, v11, v13, v17, v25, v36;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v19, *v20, *v21, *v22, *v23, *v24, *v28, *v29, *v31, *v33, *v34,
        *v35, *v39, *v40, *v42;
    uint64_t v3, v5, v14, v15, v18, v26, v27, v30, v32, v37, v38, v41, v43;
    uint8_t v12;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 912 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b28;
                v7 = v4 + v5 * 56;
                v8 = v7 + 8;
                v9 = v7 + 24;
                v10 = *(uint64_u *)v7;
                v11 = a1->f0x0_32;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = (v11 - 1) & (v10 >> 7);
                v14 = v11;
                do {
                    v15 = a1->f0x8_64 + (uint64_t)v13 * 912;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 == 0) goto continue_b27;
                    v18 = ctz32(v17);
                    *(uint8_t *)(v15 + v18) = v12;
                    v19 = (void *)(v15 + v18 * 56);
                    v20 = v19 + 24;
                    *(uint64_u *)(v19 + 16) = *(uint64_u *)v7;
                    *(uint128_u *)v20 = 0;
                    sub_143b77eb0(v20, v8);
                    v21 = v19 + 40;
                    *(uint128_u *)v21 = 0;
                    sub_143b78040(v21, v9);
                    *(uint128_u *)(v19 + 56) = *(uint128_u *)(v7 + 40);
                    *(uint8_t *)v6 = 128;
                    v22 = v7 + 32;
                    v23 = *(ptr_u *)v22;
                    v24 = v7 + 28;
                    v25 = *(uint32_u *)v24;
                    if (v25 != 0) {
                        v26 = (uint64_t)v25 << 5;
                        v27 = 0;
                        do {
                            v28 = v23 + v27;
                            *(uint32_u *)(v28 + 20) = 0;
                            v29 = v28 + 24;
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            *(uint32_u *)(v28 + 16) = 0;
                            *(uint64_u *)v29 = 0;
                            *(uint32_u *)(v28 + 4) = 0;
                            v31 = v28 + 8;
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            *(uint32_u *)v28 = 0;
                            *(uint64_u *)v31 = 0;
                            v27 = v27 + 32;
                        } while (v26 != v27);
                        v23 = *(ptr_u *)v22;
                    }
                    *(uint32_u *)v24 = 0;
                    if (v23 != NULL) {
                        sub_144d9c130(v23);
                    }
                    *(uint32_u *)v9 = 0;
                    *(uint64_u *)v22 = 0;
                    v33 = v7 + 16;
                    v34 = *(ptr_u *)v33;
                    v35 = v7 + 12;
                    v36 = *(uint32_u *)v35;
                    if (v36 != 0) {
                        v37 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 5);
                        v38 = 0;
                        do {
                            v39 = v34 + v38;
                            *(uint32_u *)(v39 + 20) = 0;
                            v40 = v39 + 24;
                            v41 = *(uint64_u *)v40;
                            if (v41 != 0) {
                                sub_144d9c130(v41);
                            }
                            *(uint32_u *)(v39 + 16) = 0;
                            *(uint64_u *)v40 = 0;
                            *(uint32_u *)(v39 + 4) = 0;
                            v42 = v39 + 8;
                            v43 = *(uint64_u *)v42;
                            if (v43 != 0) {
                                sub_144d9c130(v43);
                            }
                            *(uint32_u *)v39 = 0;
                            *(uint64_u *)v42 = 0;
                            v38 = v38 + 40;
                        } while (v37 != v38);
                        v34 = *(ptr_u *)v33;
                    }
                    *(uint32_u *)v35 = 0;
                    if (v34 != NULL) {
                        sub_144d9c130(v34);
                    }
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)v33 = 0;
                    v14 = a1->f0x0_32;
                continue_b27:
                    v13 = (v13 + 1) & (uint32_t)(v14 - 1);
                } while ((uint16_t)v17 == 0);
            continue_b28:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 912;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
