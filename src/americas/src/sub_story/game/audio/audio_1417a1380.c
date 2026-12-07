#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a1380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

int32_t sub_1417a1380(uint64_t a1, struct s_1417a1380_1 *a2, struct s_1417a1380_2 *a3)
{
    struct s_1417a1380_32 *v1;
    struct s_1417a1380_33 *v2;
    struct s_1417a1380_34 *v3;
    uint128_t v4, v5, v6, v20, v24;
    float v7, v8, v10, v11, v12, v31;
    uint8_t v9, v30;
    int32_t v13, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27, v29, v32, v34, v35, v36, v38, v39;
    void *v19, *v23, *v37;
    uint64_t v28, v33;
    uint32_t local_6c;
    uint8_t local_68[17];
    uint32_t local_4c;

    v1 = (struct s_1417a1380_32 *)a2->f0x8_64;
    v2 = (struct s_1417a1380_33 *)a2->f0x10_64;
    v3 = (struct s_1417a1380_34 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint128_u *)v2;
    v5 = v_fsub32x4(v4, *(uint128_u *)((void *)a3 + 16));
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) > a3->f0x20_f32) {
        return 0;
    }
    if ((uint8_t)sub_14501b5f0((uint32_t)(v4 >> 96), v2->f0x10_32, a3->f0xe0_32, a3->f0xe4_32) != 0) {
        return 0;
    }
    v9 = v2->f0x2b_8;
    if (!((*(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 232) >> ((uint32_t)v9 & 0x1f)) & 1)) {
        return 0;
    }
    v10 = a2->f0x18_f32;
    a2->f0x1c_f32 = v10;
    if (__builtin_expect(!!(f32_lessgreater(v10, 0.0f) || f32_unordered(v10, 0.0f) || v9 != 10), 1)) {
        v11 = v10 + (float)(int32_t)(uint32_t)v3->f0x1c_8;
        a2->f0x1c_f32 = v11;
        v12 = v11;
    } else {
        v12 = v10;
    }
    a2->f0x20_f32 = v12;
    if (__builtin_expect(!!(!(a3->f0xf4_f32 > v12)), 1)) {
        a3->f0xf0_f32 = (float)(int32_t)(uint32_t)v3->f0x1c_8 + a3->f0xf0_f32;
        return 1;
    }
    v13 = a3->f0xd0_32;
    if (v13 != 0) {
        v14 = v1->f0x14_32;
        if ((uint16_t)v14 != 0xffff) {
            v15 = v13 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (void *)a3->f0xd8_64;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & v15;
                v23 = v19 + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        v28 = (uint64_t)v23 + ((uint64_t)v27 << 3) + 16;
                        if (*(uint16_u *)v28 == 0xffff || *(uint32_u *)v28 != v14) goto continue_1417a1684;
                        v29 = (v22 << 4) | v27;
                        if (v29 == -1) goto break_b20;
                        v30 = v3->f0x1c_8;
                        v31 = *(float_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20);
                        sub_1417a18e0((void *)a3 + 208, local_68, (void *)v2 + 20);
                        if (*(uint8_t *)&local_68[16] != 1) goto break_b20;
                        v32 = *(uint32_u *)&local_68[12];
                        v33 = (uint64_t)(v32 >> 4) * 144 + *(uint64_u *)local_68 + ((uint64_t)(v32 & 0xf) << 3);
                        *(uint32_u *)(v33 + 16) = v2->f0x14_32;
                        *(float_u *)(v33 + 20) = v31 + (float)(int32_t)(uint32_t)v30;
                        goto break_b20;
                    continue_1417a1684:
                        v34 = (v26 - 1) & v26;
                        v26 = v34;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    }
break_b20:
    v35 = v1->f0x18_32;
    local_4c = v35;
    v36 = v1->f0x1c_32;
    v37 = (void *)a3 + 192;
    local_6c = v36;
    sub_1417a16c0(v37, local_68, &local_4c);
    if (__builtin_expect(!!(*(uint8_t *)&local_68[16] == 1), 0)) {
        v38 = *(uint32_u *)&local_68[12];
        *(uint32_u *)((uint64_t)(v38 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v38 & 0xf) << 2) + 16) = v35;
    }
    sub_1417a16c0(v37, local_68, &local_6c);
    if (*(uint8_t *)&local_68[16] == 1) {
        v39 = *(uint32_u *)&local_68[12];
        *(uint32_u *)((uint64_t)(v39 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v39 & 0xf) << 2) + 16) = v36;
    }
    a3->f0xf0_f32 = (float)(int32_t)(uint32_t)v3->f0x1c_8 + a3->f0xf0_f32;
    return 1;
}

void sub_1417a16c0(struct s_1417a16c0_0 *a1, struct s_1417a16c0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v29,
        v30, v31, v33, v34, v35;
    void *v4, *v13, *v32;
    uint8_t v9;
    uint64_t v11, v12, v18;
    uint128_t v14, v27, v28;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a3;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v4 = (void *)a1->f0x8_64;
            v7 = (v6 >> 16) ^ v6;
            v8 = v1 - 1;
            v10 = (v7 >> 7) & v8;
            v9 = (uint8_t)v7 & 0x7f;
            if (__builtin_expect(!!((uint16_t)v3 != 0xffff), 0)) {
                v11 = v10;
                for (;;) {
                    v12 = (uint32_t)v11;
                    v13 = v4 + v12 * 80;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            v18 = (uint64_t)v13 + ((uint64_t)v17 << 2) + 16;
                            if (*(uint16_u *)v18 == 0xffff || *(uint32_u *)v18 != v3) goto continue_1417a1877;
                            v20 = ((uint32_t)v11 << 4) | v17;
                            v19 = v1 << 4;
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b16;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b16:
                            a2->f0x8_32 = v19;
                            a2->f0xc_32 = v21;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v4;
                            return;
                        continue_1417a1877:
                            v24 = (v16 - 1) & v16;
                            v16 = v24;
                        } while (v16 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                    v11 = ((uint32_t)v11 + 1) & v8;
                }
            } else {
                v27 = *(uint128_t *)(v4 + v10 * 80);
                v26 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                v11 = v10;
                v12 = v10;
                while (v26 == 0) {
                    v11 = ((uint32_t)v11 + 1) & v8;
                    v28 = *(uint128_t *)(v4 + v11 * 80);
                    v26 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v12 = v11;
                }
            }
            v29 = a1->f0x4_32;
            if (__builtin_expect(!!(v29 != v1 * 1392 / 100), 0)) {
                v30 = ctz32(v26);
                *(uint8_t *)(v4 + v12 * 80 + v30) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v33 = a1->f0x0_32 << 4;
                v31 = ((uint32_t)v11 << 4) | v30;
                v32 = (void *)a1->f0x8_64;
                if (v31 == v33) {
                    v34 = v31;
                } else {
                    v34 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 80 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (v33 == v35) {
                            v34 = v33;
                            break;
                        }
                        v34 = v35;
                    }
                }
                a2->f0x0_64 = (uint64_t)v32;
                a2->f0x8_32 = v33;
                a2->f0xc_32 = v34;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v29;
        }
        sub_1417a1af0(a1, v2 << 1);
    }
    return;
}

void sub_1417a18e0(struct s_1417a18e0_0 *a1, struct s_1417a18e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28,
        v29, v30, v32, v33, v34;
    void *v3, *v11, *v31;
    uint8_t v8;
    uint64_t v9, v10, v16;
    uint128_t v12, v25, v26;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = v1 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 0)) {
                for (;;) {
                    v10 = (uint32_t)v9;
                    v11 = v3 + v10 * 144;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        for (;;) {
                            v15 = ctz32(v14);
                            v16 = (uint64_t)v11 + ((uint64_t)v15 << 3) + 16;
                            if (*(uint16_u *)v16 != 0xffff && *(uint32_u *)v16 == v2) {
                                v17 = v1 << 4;
                                v18 = ((uint32_t)v9 << 4) | v15;
                                if (__builtin_expect(!!(v18 != v17), 0)) {
                                    v19 = v18;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                            v20 = v19;
                                            goto L_b26;
                                        }
                                        v21 = v19 + 1;
                                        v19 = v21;
                                    } while (v17 != v19);
                                    v20 = v17;
                                } else {
                                    v20 = v17;
                                }
                            L_b26:
                                a2->f0x8_32 = v17;
                                a2->f0xc_32 = v20;
                                a2->f0x10_8 = 0;
                                a2->f0x0_64 = (uint64_t)v3;
                                return;
                            }
                            v22 = (v14 - 1) & v14;
                            if (v22 == 0) break;
                            v14 = v22;
                        }
                    }
                    v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                    v9 = ((uint32_t)v9 + 1) & v7;
                }
            } else {
                v25 = *(uint128_t *)(v3 + v9 * 144);
                v24 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                v10 = v9;
                while (v24 == 0) {
                    v9 = ((uint32_t)v9 + 1) & v7;
                    v26 = *(uint128_t *)(v3 + v9 * 144);
                    v24 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v10 = v9;
                }
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b22;
            }
            v29 = ctz32(v24);
            *(uint8_t *)(v3 + v10 * 144 + v29) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = ((uint32_t)v9 << 4) | v29;
            v31 = (void *)a1->f0x8_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (__builtin_expect(!!(v32 == v34), 0)) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            break;
        }
        v28 = 0;
    continue_b22:
        sub_1417a1c80(a1, v28 << 1);
    }
    return;
}

void sub_1417a1af0(struct s_1417a1af0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v19;
    uint32_t v2, v3, v12, v14, v15, v16, v17, v18, v21, v24, v25;
    uint64_t v4, v5, v6, v7, v9, v11, v22, v26;
    uint128_t v20, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 80;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 80 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 2) + 16;
            v12 = *(uint32_u *)v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v13 + v18 * 80;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                v22 = v18;
                for (;;) {
                    v22 = ((uint32_t)v22 + 1) & v14;
                    v19 = v13 + v22 * 80;
                    v23 = *(uint128_t *)v19;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v19 + v26) = (uint8_t)v17 & 0x7f;
            *(uint32_u *)(v19 + (v26 << 2) + 16) = *(uint32_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 80;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1417a1c80(struct s_1417a1c80_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v19;
    uint32_t v2, v3, v12, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v25;
    uint128_t v20, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v13 + v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v13 + v18 * 144;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(v19 + (v25 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
