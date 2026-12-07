#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1010.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1419b1010(struct s_1419b1010_0 *a1)
{
    uint32_t v1, v5, v9, v10, v12, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    struct s_1419b1010_32 *v2;
    void *v3, *v14, *v17, *v20, *v27;
    uint64_t v4, v6, v7, v8, v31;
    uint8_t v11;
    uint128_t v18;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1419b1010_32 *)a1->f0x38_64;
    v3 = (void *)v2 + (uint64_t)v1 * 24;
    do {
        if ((uint8_t)sub_1419b1250(v2) == 0) goto L_b13;
        v4 = sub_1419b1270(a1->f0x0_32, a1->f0x8_64, v2->f0x10_32, v2->f0x14_32);
        if (v4 == 0) goto L_b13;
        v5 = v2->f0x8_32;
        v6 = ((uint64_t)v5 << 32) | v2->f0xc_32;
        v7 = ((v5 >> 1) ^ v6) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = v9 >> 7;
        v11 = (uint8_t)v9 & 0x7f;
        for (;;) {
            v12 = a1->f0x10_32;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                v13 = 0;
            } else {
                v14 = (void *)a1->f0x18_64;
                v15 = v12 - 1;
                v16 = v15 & v10;
                for (;;) {
                    v17 = v14 + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        for (;;) {
                            if (*(uint64_u *)(v20 + (ctz32(v21) << 4)) == v6) goto L_b13;
                            v22 = (v21 - 1) & v21;
                            if (v22 == 0) break;
                            v21 = v22;
                        }
                    }
                    v23 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v23 == 0) goto continue_1419b11ee;
                    v24 = a1->f0x14_32;
                    if (v24 == v12 * 1392 / 100) {
                        v13 = v24;
                        break;
                    }
                    v25 = ctz32(v23);
                    *(uint8_t *)(v17 + v25) = v11;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v26 = (v16 << 4) | v25;
                    v27 = (void *)a1->f0x18_64;
                    v28 = a1->f0x10_32 << 4;
                    if (__builtin_expect(!!(v26 == v28), 0)) {
                        v29 = v26;
                    } else {
                        v29 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                            v30 = v29 + 1;
                            if (v28 == v30) {
                                v29 = v28;
                                break;
                            }
                            v29 = v30;
                        }
                    }
                    v31 = ((v29 & 0xf) << 4) + ((uint64_t)v27 + (uint64_t)(v29 >> 4) * 272);
                    *(uint64_u *)(v31 + 16) = v6;
                    *(uint64_u *)(v31 + 24) = v4;
                    goto L_b13;
                continue_1419b11ee:
                    v16 = (v16 + 1) & v15;
                }
            }
            sub_1419b1460((void *)a1 + 16, v13 << 1);
        }
    L_b13:
        v2 = (void *)v2 + 24;
    } while (v2 != v3);
    return;
}

int32_t sub_1419b1250(struct s_1419b1250_0 *a1)
{
    uint32_t v1;

    if (a1->f0x8_32 == 0 || a1->f0xc_32 == 0 || a1->f0x10_32 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x14_32 != 0;
    }
    return v1;
}

uint64_t sub_1419b1270(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v14, v15, v18, v20, v22, v23, v26, v28, v29, v30,
        v31, v33, v34, v35;
    uint128_t v3, v7, v21, v25;
    void *v6, *v9, *v17, *v19, *v24, *v27;
    uint64_t v16, v32;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = a2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != a3) goto continue_1419b12c7;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v12 == v13) {
                        v1 = v12;
                        goto L_b15;
                    }
                    v1 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b15;
                        v14 = v1 + 1;
                        if (v13 == v14) {
                            v1 = v13;
                            goto L_b15;
                        }
                        v1 = v14;
                    }
                continue_1419b12c7:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        return 0;
    }
    v17 = a2 + (v16 + 16);
    v18 = *(uint32_u *)(v17 + 8);
    if (v18 == 0) {
        v19 = *(ptr_u *)(v17 + 16);
    } else {
        v19 = *(ptr_u *)(v17 + 16);
        v20 = v18 - 1;
        v21 = (uint8_t)a4 & 0x7f;
        v22 = a4 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = v19 + (uint64_t)v23 * 272;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = v24 + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v27 + (v29 << 4)) != a4) goto continue_1419b13bd;
                    v30 = v29 | (v23 << 4);
                    if (__builtin_expect(!!(v30 == -1), 1)) {
                        v31 = v18 << 4;
                        v32 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
                        if (v32 != (uint64_t)(v18 & 0xfffffff) * 272) {
                            return *(uint64_u *)(v19 + (v32 + 16) + 8);
                        }
                        return 0;
                    }
                    v33 = v18 << 4;
                    if (v30 == v33) {
                        v31 = v30;
                        v32 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
                        if (v32 != (uint64_t)(v18 & 0xfffffff) * 272) {
                            return *(uint64_u *)(v19 + (v32 + 16) + 8);
                        }
                        return 0;
                    }
                    v31 = v30;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto continue_1419b1454;
                        v32 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
                        if (v32 != (uint64_t)(v18 & 0xfffffff) * 272) {
                            return *(uint64_u *)(v19 + (v32 + 16) + 8);
                        }
                        return 0;
                    continue_1419b1454:
                        v34 = v31 + 1;
                        v31 = v34;
                    } while (v33 != v31);
                    v31 = v33;
                    v32 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
                    if (v32 != (uint64_t)(v18 & 0xfffffff) * 272) {
                        return *(uint64_u *)(v19 + (v32 + 16) + 8);
                    }
                    return 0;
                continue_1419b13bd:
                    v35 = (v28 - 1) & v28;
                    v28 = v35;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
    v31 = v18 << 4;
    v32 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
    if (v32 != (uint64_t)(v18 & 0xfffffff) * 272) {
        return *(uint64_u *)(v19 + (v32 + 16) + 8);
    }
    return 0;
}

void sub_1419b1460(struct s_1419b1460_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 272;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(v20 + (v26 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
