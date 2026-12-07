#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d59910.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141d59910(struct s_141d59910_0 *a1, struct s_141d59910_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31;
    void *v2, *v9, *v12, *v28;
    bool v5;
    uint8_t v7, v13;
    uint128_t v10;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = (void *)a1->f0x8_64;
            v3 = v1 - 1;
            v4 = *(uint32_u *)a3 & 0x3fffff;
            v5 = v4 == 0x3fffff;
            v6 = v5 ? 0xffffffff : v4;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v3;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = v4 != 0x3fffff;
                    local_55 = v13;
                    local_48 = (uint64_t)v12;
                    v14 = (uint16_t)v11;
                    for (;;) {
                        local_54 = v5;
                        v15 = ctz32(v14);
                        local_50 = v15;
                        v16 = *(uint32_u *)(v12 + v15 * 48) & 0x3fffff;
                        if (__builtin_expect(!!((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v4 == v16) & v13) : (uint32_t)v5) == 1), 0)) {
                            v18 = v15 | (v8 << 4);
                            v17 = v1 << 4;
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))), 1)) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v23 != 0) break;
                v8 = (v8 + 1) & v3;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b16;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v9 + v26) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v8 << 4) | v26;
            v28 = (void *)a1->f0x8_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            break;
        }
        v25 = 0;
    continue_b16:
        sub_141d59b40(a1, v25 << 1);
    }
    return;
}

void sub_141d59b40(struct s_141d59b40_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v18, *v25, *v26, *v27, *v28, *v31, *v42, *v43, *v45, *v47,
        *v49, *v50, *v52;
    uint32_t v2, v3, v14, v15, v16, v20, v22, v23, v24, v29, v30, v32, v44, v46;
    uint64_t v4, v5, v6, v7, v10, v17, v33, v34, v35, v36, v37, v38, v39, v40, v41, v48, v51, v53;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b22;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 48;
            v14 = *(uint32_u *)v13 & 0x3fffff;
            v15 = v14 == 0x3fffff ? 0xffffffff : v14;
            v16 = a1->f0x0_32 - 1;
            v17 = (v15 >> 7) & v16;
            v18 = v12 + v17 * 784;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v16;
                    v18 = v12 + v17 * 784;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            v25 = v13 + 8;
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            v26 = v18 + v24 * 48;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v13;
            v27 = v26 + 24;
            *(uint128_u *)v27 = 0;
            v28 = v13 + 12;
            v29 = *(uint32_u *)v28;
            v30 = *(uint32_u *)v25;
            if ((((v30 & 0xfffffff) == 0) & (v29 != 0)) != 1) {
                *(uint32_u *)v27 = v30;
                *(uint32_u *)(v26 + 28) = v29;
                *(uint32_u *)v28 = 0;
                v31 = v13 + 16;
                *(uint64_u *)(v26 + 32) = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)v25 = 0;
            } else {
                if (v29 < 14) {
                    v32 = 1;
                } else {
                    v33 = mulhi_u64((uint64_t)v29 * 100 + 86, 0x2f149902f149903) - 1;
                    v34 = (v33 >> 1) | v33;
                    v35 = (v34 >> 2) | v34;
                    v36 = (v35 >> 4) | v35;
                    v37 = (v36 >> 8) | v36;
                    v38 = (v37 >> 16) | v37;
                    v32 = (((v38 >> 32) | v38) + 1) >> 4;
                }
                v39 = (uint64_t)v32 * 400;
                v40 = sub_144d9c140(16, v39);
                *(uint64_u *)(v26 + 32) = v40;
                if (v40 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v32;
                v41 = 0;
                do {
                    *(uint64_u *)(v40 + v41) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
                    v41 = v41 + 400;
                } while (v39 != v41);
                sub_141d59f20(v27, v25);
            }
            v42 = v26 + 40;
            *(uint128_u *)v42 = 0;
            v43 = v13 + 28;
            v44 = *(uint32_u *)v43;
            v45 = v13 + 24;
            v46 = *(uint32_u *)v45;
            if (__builtin_expect(!!(((v46 != 0) | (v44 == 0)) != 1), 1)) {
                sub_14190d670(v42, v44);
                v47 = v26 + 48;
                memcpy(*(uint64_u *)v47, *(uint64_u *)(v13 + 32), (uint64_t)*(uint32_u *)v43 << 3);
                v48 = *(uint64_u *)v47;
                *(uint64_u *)v42 = *(uint64_u *)v45;
                *(uint64_u *)v45 = 0;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
            } else {
                *(uint32_u *)v42 = v46;
                *(uint32_u *)(v26 + 44) = v44;
            }
            v49 = v26 + 48;
            *(uint64_u *)v49 = 0;
            v50 = v13 + 32;
            *(uint64_u *)v49 = *(uint64_u *)v50;
            *(uint64_u *)v50 = 0;
            *(uint32_u *)v45 = 0;
            *(uint8_t *)(v26 + 56) = *(uint8_t *)(v13 + 40);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)v43 = 0;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)v45 = 0;
            *(uint64_u *)v50 = 0;
            sub_140c7bd70(v25);
            v52 = v13 + 16;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)v25 = 0;
            *(uint64_u *)v52 = 0;
        continue_b22:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 784;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_141d59f20(struct s_141d59f20_0 *a1, struct s_141d59f20_1 *a2)
{
    uint32_t v1, v9, v10, v14, v19, v21;
    void *v2, *v4, *v6, *v7, *v8, *v12, *v16, *v17, *v18, *v20, *v22, *v23, *v25;
    uint64_t v3, v5, v11, v15, v24;
    uint128_t v13;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b10;
                v7 = (void *)a1->f0x8_64;
                v8 = v4 + v5 * 24;
                v9 = *(uint32_u *)v8;
                v10 = a1->f0x0_32 - 1;
                v11 = (v9 >> 7) & v10;
                for (;;) {
                    v12 = v7 + v11 * 400;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v14 != 0) break;
                    v11 = ((uint32_t)v11 + 1) & v10;
                }
                v15 = ctz32(v14);
                *(uint8_t *)(v12 + v15) = (uint8_t)v9 & 0x7f;
                v16 = v12 + v15 * 24;
                *(uint32_u *)(v16 + 16) = *(uint32_u *)v8;
                v17 = v16 + 24;
                *(uint128_u *)v17 = 0;
                v18 = v8 + 12;
                v19 = *(uint32_u *)v18;
                v20 = v8 + 8;
                v21 = *(uint32_u *)v20;
                if (__builtin_expect(!!(((v21 != 0) | (v19 == 0)) != 1), 0)) {
                    v22 = (void *)sub_144d9c140(4, (uint64_t)v19 << 3);
                    v23 = v16 + 32;
                    *(ptr_u *)v23 = v22;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v17 = v19;
                    memcpy(v22, *(uint64_u *)(v8 + 16), (uint64_t)*(uint32_u *)v18 << 3);
                    v24 = *(uint64_u *)v23;
                    *(uint64_u *)v20 = 0;
                    *(uint64_u *)v17 = *(uint64_u *)v20;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                } else {
                    *(uint32_u *)v17 = v21;
                    *(uint32_u *)(v16 + 28) = v19;
                    *(uint32_u *)v18 = 0;
                }
                v25 = v16 + 32;
                *(uint64_u *)v25 = 0;
                *(uint64_u *)v25 = *(uint64_u *)(v8 + 16);
                *(uint8_t *)v6 = 128;
                *(uint128_u *)v20 = 0;
            continue_b10:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 400;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
