#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_140e1e6c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t class_14659d3a0::sub_140e1df90(struct s_140e1df90_1 *a2)
{
    uint32_t v1, v7, v10, v11, v16, v20, v27, v28, v35, v40;
    struct s_140e1e280_0 *v2;
    void *v3, *v12, *v13, *v14, *v37;
    uint8_t v4, v6, v18, v23, v26, v30, v32, v38;
    uint64_t v5, v8, v19, v21, v22, v25, v29, v31, v33, v34, v36;
    struct s_140e1df90_32 *v9;
    struct s_140e1df90_33 *v15;
    struct s_140e1df90_34 *v17;
    struct s_140e1df90_35 *v24;
    struct s_140e1df90_36 *v39;
    uint8_t local_69;
    uint8_t local_68[17];
    uint128_t local_50;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14999b198)));
    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_140e1e280_0 *)this->f0x10_64;
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = sub_140e1e280(v2);
            v6 = 1;
            if (__builtin_expect(!!((uint32_t)v5 == -1), 0)) {
                v4 = v6;
                goto continue_b25;
            }
            v7 = *(uint32_u *)((uint64_t)((uint32_t)v5 >> 4) * 336 + *(uint64_u *)&g_14999b190 + (uint64_t)((uint32_t)v5 & 0xf) * 20 + 32);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) {
                v4 = v6;
                goto continue_b25;
            }
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v4 = v6;
                goto continue_b25;
            }
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) != v7 >> 22), 0)) {
                v4 = v6;
                goto continue_b25;
            }
            v11 = v9->f0x30_32;
            local_69 = v4;
            if ((v10 & v11) != v11) {
                v4 = v6;
                goto continue_b25;
            }
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) {
                v4 = v6;
                goto continue_b25;
            }
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            v14 = (void *)sub_144e3bfa0(v13);
            v15 = (struct s_140e1df90_33 *)sub_144e8f430(v14, *(uint32_u *)&g_14a94b9d4);
            if (v15 == NULL) {
                v4 = v6;
                goto continue_b25;
            }
            v16 = v15->f0xc_32;
            if (v16 != 0) {
                v17 = (struct s_140e1df90_34 *)v15->f0x10_64;
                v18 = 0;
                v19 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
                for (;;) {
                    if (__builtin_expect(!!((uint8_t)sub_140e1e5a0(v17, a2) == 0), 0)) {
                        v20 = v17->f0x10_32;
                        v21 = (uint64_t)v20 & 0x1ffff;
                        if (__builtin_expect(!!(v21 == 0x1ffff), 1)) {
                            v22 = 0;
                            v23 = v22 == 0;
                            v18 = v18 | v23;
                        } else {
                            v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                            if (v24 == NULL) {
                                v25 = 0;
                                v26 = v25 == 0;
                                v18 = v18 | v26;
                            } else {
                                v27 = v24->f0x30_32;
                                v28 = *(uint32_u *)(v24->f0x28_64 + (v21 << 2));
                                if ((((v20 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0) {
                                    v29 = (uint32_t)v21 * v24->f0x8_32 + v24->f0x0_64;
                                    v30 = v29 == 0;
                                    v18 = v18 | v30;
                                } else {
                                    v31 = 0;
                                    v32 = v31 == 0;
                                    v18 = v18 | v32;
                                }
                            }
                        }
                    } else {
                        sub_140e1e5a0(v2, ((struct s_140e1df90_1 *)(v13)));
                    }
                    v17 = ((struct s_14010ff10_33 *)(((char *)((void *)v17)) + 24));
                    v33 = v19 - 24;
                    if (v19 == 24) break;
                    v19 = v33;
                }
                if ((v18 & 1) != 0) {
                    v4 = local_69;
                    goto continue_b25;
                }
            }
            v34 = sub_140e1e280(v2);
            if ((uint32_t)v34 == -1) {
                v4 = local_69;
            } else {
                sub_140339c70((uint32_t)v34);
                v4 = local_69;
            }
        continue_b25:
            v2 = ((struct s_14010ff10_33 *)(((char *)((void *)v2)) + 24));
        } while (v2 != v3);
        if (__builtin_expect(!!((v4 & 1) != 0), 1)) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14999b188 * 1392 < 100), 0)) {
                sub_140e1e6c0(128);
            }
            VCALL(a2, 15)(a2, &local_50);
            sub_140339e30(((struct s_1400155c0_1 *)(local_68)), ((struct s_14007c4d0_32 *)(&local_50)));
            if (*(uint8_t *)&local_68[16] != 1) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b198)))));
            }
            v35 = *(uint32_u *)&local_68[12];
            v36 = (uint64_t)(v35 >> 4) * 336 + *(uint64_u *)local_68 + (uint64_t)(v35 & 0xf) * 20;
            *(uint128_u *)(v36 + 16) = local_50;
            v37 = (void *)(v36 + 32);
            *(uint32_u *)v37 = 0x1ffff;
            v38 = a2->f0x30_8;
            v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
            v40 = (uint32_t)(((uint64_t)a2 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
            *(uint32_u *)v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b198)))));
        }
    }
    if (*(uint32_u *)&g_14999b18c != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b198)))));
    }
    sub_14033be30();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b198)))));
}

int32_t sub_140e1e280(struct s_140e1e280_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v13, v14, v16, v17;
    void *v3, *v8, *v12, *v15;
    uint128_t v5, v9;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14999b188;
    if (v1 == 0) {
        return 0xffffffff;
    }
    sub_140e1e360(((struct s_140e1e360_0 *)(a1)), 4, ((struct s_140007b80_0 *)(&local_38)));
    v2 = local_38;
    v3 = *(ptr_u *)&g_14999b190;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 336;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = a1->f0x0_32;
            v12 = ((char *)(v8)) + 16;
            v13 = (uint16_t)v10;
            do {
                v14 = ctz32(v13);
                v15 = ((char *)(v12)) + (uint64_t)v14 * 20;
                if (*(uint32_u *)v15 == v11 && *(uint32_u *)(((char *)(v15)) + 4) == a1->f0x4_32 && *(uint32_u *)(((char *)(v15)) + 8) == a1->f0x8_32 && *(uint32_u *)(((char *)(v15)) + 12) == a1->f0xc_32) {
                    return v14 | (v7 << 4);
                }
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v17;
}

void sub_140e1e360(struct s_140e1e360_0 *a1, uint32_t a2, struct s_140e1e360_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v7;

    v1 = a2 & 0xfffffff0;
    if (__builtin_expect(!!(a2 > 15), 0)) {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        v4 = ror64((((v2 * 0x87c37b91114253d5) >> 33) | (v2 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
        v5 = (ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v4 + 0x52dce729) * 5 + 0x38495ab5;
        v6 = v4 + 0x52dce729;
    } else {
        v5 = 0;
        v6 = 0;
    }
    v7 = a2 & 0xf;
    if (__builtin_expect(!!(v7 != 4), 0)) {
        switch ((uint64_t)v7) {
        case 0:
            goto L_b7;
        case 1:
            v8 = 0;
            v9 = *(uint8_t *)(((char *)((void *)a1)) + v1) ^ v8;
            v6 = v6 ^ ((((v9 * 0x87c37b91114253d5) >> 33) | (v9 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
            goto L_b7;
        case 2:
            v10 = 0;
            v11 = v10 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 1) << 8);
            goto L_b6;
        case 3:
            v12 = 0;
            v13 = v12 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 2) << 16);
            goto L_b5;
        case 4:
            __trap("bp");
        case 5:
            v14 = 0;
            goto L_b20;
        case 6:
            v15 = 0;
            goto L_b19;
        case 7:
            v16 = 0;
            goto L_b18;
        case 8:
            goto L_b17;
        case 9:
            v17 = 0;
            goto L_b16;
        case 10:
            v18 = 0;
            goto L_b15;
        case 11:
            v19 = 0;
            goto L_b14;
        case 12:
            v20 = 0;
            goto L_b13;
        case 13:
            v21 = 0;
            break;
        case 14:
            v22 = 0;
            v21 = v22 | ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 13) << 40);
            break;
        case 15:
            v23 = (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 14) << 48;
            v21 = v23 | ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 13) << 40);
            break;
        default:
            __unreachable();
        }
        v20 = v21 ^ ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 12) << 32);
    L_b13:
        v19 = v20 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 11) << 24);
    L_b14:
        v18 = v19 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 10) << 16);
    L_b15:
        v17 = v18 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 9) << 8);
    L_b16:
        v24 = *(uint8_t *)(((char *)((void *)a1)) + v1 + 8) ^ v17;
        v5 = v5 ^ ((((v24 * 0x4cf5ad432745937f) >> 31) | (v24 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
    L_b17:
        v16 = (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 7) << 56;
    L_b18:
        v15 = v16 | ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 6) << 48);
    L_b19:
        v14 = v15 ^ ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 5) << 40);
    L_b20:
        v25 = v14 ^ ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 4) << 32);
        v26 = v25 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 3) << 24);
    } else {
        v27 = 0;
        v26 = v27 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 3) << 24);
    }
    v13 = v26 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 2) << 16);
L_b5:
    v11 = v13 ^ ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 1) << 8);
L_b6:
    v28 = *(uint8_t *)(((char *)((void *)a1)) + v1) ^ v11;
    v6 = v6 ^ ((((v28 * 0x87c37b91114253d5) >> 33) | (v28 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
L_b7:
    v29 = (uint8_t)a2;
    v30 = v5 ^ v29;
    v31 = (v6 ^ v29) + v30;
    v32 = v30 + v31;
    v33 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
    v35 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
    v34 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
    v36 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
    v37 = (v36 >> 33) ^ v36;
    v38 = ((v35 >> 33) ^ v35) + v37;
    a3->f0x8_64 = v37 + v38;
    a3->f0x0_64 = v38;
    return;
}

int8_t sub_140e1e5a0(struct s_140e1e5a0_0 *a1, struct s_140e1e5a0_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_140e1e5a0_33 *v3;
    uint8_t v6;
    struct s_140e1e5a0_32 *v7;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    VCALL(a2, 15)(a2, local_28);
    if (a1->f0x0_32 == *(uint32_u *)local_28 && a1->f0x4_32 == *(uint32_u *)&local_28[4]) {
        if (a1->f0x8_32 == *(uint32_u *)&local_28[8] && a1->f0xc_32 == *(uint32_u *)&local_28[12]) {
            v6 = a2->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            a1->f0x10_32 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            return 1;
        }
    }
    return 0;
}
