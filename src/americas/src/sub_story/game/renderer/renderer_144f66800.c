#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f010.h"
#include "americas/src/sub_story/game/network/network_143bdd9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96840.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96880.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

uint64_t sub_144f66800(uint32_t a1, void *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + (uint64_t)a1 * 88 + 40);
    if (v1 == (uint64_t)sub_144f66de0) {
        return sub_144f66de0(a2);
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144f67220), 1)) {
        __indirect_jump(v1,   v1,   a2,   a2,   r8,   r9,   r10,   r11);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144f67220)(a2);
}

void sub_144f66840(struct s_144f66840_0 *a1, uint16_t a2, uint8_t a3, struct s_144f66840_3 *a4, uint64_t a5)
{
    struct s_1400e9be0_0 *v1;
    uint64_t v2, v3, v4;
    uint64_t v5;
    struct s_144f66840_32 *v6;

    v1 = (struct s_1400e9be0_0 *)a5;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return;
    }
    v2 = a2;
    v3 = v2 << 3;
    v4 = a1->f0x10_64 + v3;
    v5 = *(uint64_u *)v4;
    *(ptr_u *)v4 = a4;
    if (a4 != NULL) {
        if (v1 == NULL) {
            v6 = (struct s_144f66840_32 *)a4->f0x8_64;
            v1 = (struct s_1400e9be0_0 *)sub_144f668f0(v6->f0x30_64, v6->f0x44_8);
            if (v1 == NULL) goto L_b5;
        }
        *(uint64_u *)(a1->f0x10_64 + v3) = (uint64_t)v1 | 0x8000000000000000;
        sub_1400e9be0(v1, 32);
    }
L_b5:
    if (v5 <= -1) {
        sub_140108700((uint64_t)v5 & 0x7fffffffffffffff, 32);
    }
    sub_144f669b0(a1, v2); return;
}

uint64_t sub_144f668f0(struct s_144f668f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4;
    struct s_144f668f0_0 *v2;

    if (__builtin_expect(!!((a2 & 0x40) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1;
        do {
            v3 = v2->f0x0_64;
            if (((uint32_t)v3 & 7) == 5) {
                v1 = v2->f0x8_64;
                return sub_144f66960(v1);
            }
            v2 = (struct s_144f668f0_0 *)(v3 & 0xfffffffffffffff8);
        } while (v2 != NULL);
        do {
            v4 = a1->f0x0_64;
            if (((uint8_t)v4 & 7) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)a1 + 8,   &v1);
                return sub_144f66960(v1);
            }
            a1 = (struct s_144f668f0_0 *)(v4 & 0xfffffffffffffff8);
        } while (a1 != NULL);
        v1 = 0;
    }
    return sub_144f66960(v1);
}

uint64_t sub_144f66960(uint64_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2848) != 0), 0)) {
        return sub_144f66ac0(a1);
    }
    sub_1400e9cb0();
    v1 = sub_144f66ac0(a1);
    sub_1400e9dd0();
    return v1;
}

void sub_144f669b0(struct s_144f669b0_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v7, *v9;
    struct s_144f669b0_32 *v2;
    struct s_144f669b0_33 *v3, *v11;
    uint8_t v4;
    uint64_t v5, v8, v12;
    struct s_144f669b0_34 *v10;
    uint128_t local_58;
    uint128_t local_40;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f669b0_32 *)a1->f0x0_64;
    v3 = (struct s_144f669b0_33 *)v2->f0x0_64;
    if (*(uint8_t *)(v3->f0x8_64 + a2) == 255) {
        return;
    }
    v4 = v2->f0xcfd_8;
    v5 = (uint32_t)v3->f0x0_8 << 4;
    v6 = v1 + v5;
    v7 = *(ptr_u *)v6;
    if (__builtin_expect(!!(*(uint64_u *)(v6 + 8) != 0), 0)) {
        v8 = (uint32_t)v4 << 2;
        local_58 = *(uint128_u *)v6;
        sub_144fb0200(&local_58, v8);
        sub_1400f9f00(&local_40, v8);
        *(uint128_u *)(a1->f0x30_64 + v5) = local_40;
        v9 = *(ptr_u *)(a1->f0x30_64 + v5);
        memcpy(v9, v7, v8);
        v7 = v9;
    }
    v10 = (struct s_144f669b0_34 *)sub_144f96840(a1->f0x10_64, a2);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = *(ptr_u *)a1->f0x0_64;
        v12 = sub_144f96880(v11->f0x10_64, a2);
    } else {
        v12 = (v10->f0x18_64 - *(uint64_u *)&g_14a943aa8) >> 5;
        v11 = *(ptr_u *)a1->f0x0_64;
    }
    *(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)(v11->f0x8_64 + a2) << 2)) = v12;
    return;
}

void *sub_144f66ac0(uint64_t a1)
{
    uint32_t v1, v7, v22, v29;
    uint64_t v2, v3, v5, v8, v12, v13, v14, v15, v17, v18, v19, v21, v23, v24, v30, v31, v32, v33, v35,
        v38, v39, v40, v41, v43, v44, v45, v46, v47, v50, v51, v53, v54;
    struct s_144f66ac0_32 *v4;
    void *v6, *v9, *v16, *v20, *v27, *v28, *v34, *v42, *v49, *v52;
    uint16_t v10, v11, v36, v37, v48;
    struct s_144f66ac0_33 *v25;
    uint8_t v26;

    if (__builtin_expect(!!(*(uint8_t *)&g_14929df18 == 0), 0)) {
        v1 = *(uint32_u *)&g_14929ff20;
        if (v1 != 0) {
            v2 = a1 >> 54;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(g_14929d720 + (v3 << 3));
                v5 = v4->f0x0_64;
                v6 = (void *)v4->f0x8_64;
                v7 = v4->f0x10_32;
                v8 = (uint64_t)v7 << 3;
                v9 = (void *)(v5 + v8);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    if (__builtin_expect(!!(v2 == 1023), 0)) {
                        v10 = v7;
                    } else {
                        v10 = *(uint16_u *)(v6 + (v2 << 1) + 2);
                    }
                    v11 = *(uint16_u *)(v6 + (v2 << 1));
                    if (__builtin_expect(!!(v11 == v10), 0)) {
                        v12 = v11;
                        v13 = v5 + ((uint64_t)v11 << 3);
                    } else {
                        v13 = v5 + ((uint64_t)v11 << 3);
                        v12 = v10;
                        if (v10 > v11) {
                            v14 = v12 - v11;
                            do {
                                v15 = v14 >> 1;
                                v16 = (void *)(v13 + (v15 << 3));
                                v17 = *(uint64_u *)v16;
                                v14 = v17 >= a1 ? v15 : ~v15 + v14;
                                v13 = v17 < a1 ? (uint64_t)v16 + 8 : v13;
                            } while ((int64_t)v14 > 0);
                        }
                    }
                    v5 = v13 == v5 + (v12 << 3) ? (uint64_t)v9 : v13;
                } else if (v7 != 0) {
                    v18 = v7;
                    do {
                        v19 = v18 >> 1;
                        v20 = (void *)(v5 + (v19 << 3));
                        v21 = *(uint64_u *)v20;
                        v18 = v21 >= a1 ? v19 : ~v19 + v18;
                        v5 = v21 < a1 ? (uint64_t)v20 + 8 : v5;
                    } while ((int64_t)v18 > 0);
                }
                if (v5 != (uint64_t)v9 && *(uint64_u *)v5 == a1) {
                    a1 = *(uint64_u *)(v5 + v8);
                    goto L_b27;
                }
                v3 = v3 + 1;
            } while (v3 != v1);
        }
    L_b27:
        v22 = *(uint32_u *)&g_14929cf18;
        if (v22 == 0) {
            return NULL;
        }
        v23 = a1 >> 54;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(g_14929cf20 + (v24 << 3));
            if (v25->f0x30_8 != 1) goto continue_144f66cc0;
            v26 = v25->f0x31_8;
            if (v26 != 0 && (v26 & (uint32_t)a1) != v25->f0x32_8) goto continue_144f66cc0;
            v27 = (void *)v25->f0x28_64;
            if (__builtin_expect(!!(v27 == NULL), 0)) {
                v28 = (void *)v25->f0x10_64;
                v29 = v25->f0x20_32;
                if (v29 == 0) {
                    v30 = 0;
                    v31 = (uint64_t)v28;
                } else {
                    v32 = v29;
                    v31 = (uint64_t)v28;
                    do {
                        v33 = v32 >> 1;
                        v34 = (void *)(v31 + (v33 << 3));
                        v35 = *(uint64_u *)v34;
                        v32 = v35 >= a1 ? v33 : ~v33 + v32;
                        v31 = v35 < a1 ? (uint64_t)v34 + 8 : v31;
                    } while ((int64_t)v32 > 0);
                    v30 = v29;
                }
            } else {
                v30 = v25->f0x20_32;
                if (__builtin_expect(!!(v23 == 1023), 0)) {
                    v36 = v30;
                } else {
                    v36 = *(uint16_u *)(v27 + (v23 << 1) + 2);
                }
                v28 = (void *)v25->f0x10_64;
                v37 = *(uint16_u *)(v27 + (v23 << 1));
                v38 = (uint64_t)v28 + ((uint64_t)v37 << 3);
                if (v37 == v36) {
                    v39 = v37;
                } else {
                    v39 = v36;
                    if (v36 > v37) {
                        v40 = v39 - v37;
                        do {
                            v41 = v40 >> 1;
                            v42 = (void *)(v38 + (v41 << 3));
                            v43 = *(uint64_u *)v42;
                            v40 = v43 >= a1 ? v41 : ~v41 + v40;
                            v38 = v43 < a1 ? (uint64_t)v42 + 8 : v38;
                        } while ((int64_t)v40 > 0);
                    }
                }
                v31 = v38 != (uint64_t)v28 + (v39 << 3) ? v38 : (uint64_t)v28 + (v30 << 3);
            }
            if (v31 == (uint64_t)v28 + ((uint64_t)(uint32_t)v30 << 3) || *(uint64_u *)v31 != a1) goto continue_144f66cc0;
            v44 = v25->f0x0_64;
            if (v44 != 0) {
                return (void *)(v44 + (v31 - (uint64_t)v28));
            }
        continue_144f66cc0:
            v24 = v24 + 1;
        } while (v24 != v22);
        return NULL;
    }
    v45 = (uint32_t)a1 & 0xfff;
    v46 = *(uint64_u *)(g_14929ff30 + (v45 << 3));
    if (v46 == 0) {
        return NULL;
    }
    v47 = a1 >> 23;
    v48 = *(uint16_u *)(g_14929df20 + (v45 << 1));
    v49 = (void *)(v46 + ((uint64_t)v48 << 3));
    if (v48 != 0) {
        v50 = v48;
        do {
            v51 = v50 >> 1;
            v52 = (void *)(v46 + (v51 << 3));
            v53 = *(uint64_u *)v52 & 0x1ffffffffff;
            v50 = v53 >= v47 ? v51 : ~v51 + v50;
            v46 = v53 < v47 ? (uint64_t)v52 + 8 : v46;
        } while ((int64_t)v50 > 0);
    }
    if (v46 != (uint64_t)v49) {
        v54 = *(uint64_u *)v46;
        if (__builtin_expect(!!((v54 & 0x1ffffffffff) == v47), 0)) {
            return (void *)(((uint32_t)(v54 >> 49) << 3) + *(uint64_u *)*(uint64_u *)(g_14929cf20 + ((uint64_t)(uint8_t)(v54 >> 41) << 3)));
        }
    }
    return NULL;
}

uint64_t sub_144f66de0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v6;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = strlen(a1);
        if (__builtin_expect(!!((uint32_t)v1 < 16), 0)) {
            v2 = 0;
            v3 = 0;
        } else {
            v4 = (uint32_t)v1 & 0xfffffff0;
            v5 = 0;
            v3 = 0;
            v2 = 0;
            do {
                v6 = a1 + v5;
                v7 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 13)) << 40) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 12)) << 32) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 11)) << 24) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 10)) << 16) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 9)) << 8) | (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 8))))));
                v8 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 15)) << 56) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 14)) << 48) | v7);
                v9 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 5)) << 40) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 4)) << 32) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 3)) << 24) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 2)) << 16) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 1)) << 8) | (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)v6)))));
                v5 = v5 + 16;
                v10 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 7)) << 56) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(v6 + 6)) << 48) | v9);
                v11 = (ror64(((((v10 * 0x87c37b91114253d5) >> 33) | (v10 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ v3, 37) + v2) * 5;
                v3 = v11 + 0x52dce729;
                v2 = (ror64(((((v8 * 0x4cf5ad432745937f) >> 31) | (v8 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v2, 33) + v11 + 0x52dce729) * 5 + 0x38495ab5;
            } while (v4 != v5);
        }
        v12 = (uint32_t)v1 & 0xfffffff0;
        switch ((uint64_t)((uint32_t)v1 & 0xf)) {
        case 0:
            v13 = (uint8_t)v1;
            v14 = v2 ^ v13;
            v15 = (v3 ^ v13) + v14;
            v16 = v14 + v15;
            v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            return ((v20 >> 33) ^ v20) + ((v19 >> 33) ^ v19);
        case 1:
            v21 = 0;
            goto L_b17;
        case 2:
            v22 = 0;
            goto L_b16;
        case 3:
            v23 = 0;
            goto L_b15;
        case 4:
            v24 = 0;
            goto L_b14;
        case 5:
            v25 = 0;
            goto L_b13;
        case 6:
            v26 = 0;
            goto L_b12;
        case 7:
            v27 = 0;
            goto L_b11;
        case 8:
            goto L_b10;
        case 9:
            v28 = 0;
            goto L_b9;
        case 10:
            v29 = 0;
            goto L_b8;
        case 11:
            v30 = 0;
            goto L_b7;
        case 12:
            v31 = 0;
            goto L_b6;
        case 13:
            v32 = 0;
            goto L_b5;
        case 14:
            v33 = 0;
            break;
        case 15:
            v33 = (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 14)) << 48;
            break;
        default:
            __unreachable();
        }
        v32 = v33 | ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 13)) << 40);
    L_b5:
        v31 = v32 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 12)) << 32);
    L_b6:
        v30 = v31 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 11)) << 24);
    L_b7:
        v29 = v30 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 10)) << 16);
    L_b8:
        v28 = v29 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 9)) << 8);
    L_b9:
        v34 = *(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 8)) ^ v28;
        v2 = v2 ^ ((((v34 * 0x4cf5ad432745937f) >> 31) | (v34 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
    L_b10:
        v27 = (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 7)) << 56;
    L_b11:
        v26 = v27 | ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 6)) << 48);
    L_b12:
        v25 = v26 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 5)) << 40);
    L_b13:
        v24 = v25 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 4)) << 32);
    L_b14:
        v23 = v24 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 3)) << 24);
    L_b15:
        v22 = v23 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 2)) << 16);
    L_b16:
        v21 = v22 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12 + 1)) << 8);
    L_b17:
        v35 = *(uint8_t *)(g_1465b23b0 + *(uint8_t *)(a1 + v12)) ^ v21;
        v3 = v3 ^ ((((v35 * 0x87c37b91114253d5) >> 33) | (v35 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
        v13 = (uint8_t)v1;
        v14 = v2 ^ v13;
        v15 = (v3 ^ v13) + v14;
        v16 = v14 + v15;
        v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
        v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
        v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        return ((v20 >> 33) ^ v20) + ((v19 >> 33) ^ v19);
    }
    return 0;
}

__regs_t sub_144f67220(void *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v7;
    uint32_t v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = strlen(a1);
        if (__builtin_expect(!!((uint32_t)v2 < 16), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (uint32_t)v2 & 0xfffffff0;
            v6 = 0;
            v4 = 0;
            v3 = 0;
            do {
                v7 = a1 + v6;
                v8 = *(uint64_u *)v7;
                v9 = *(uint64_u *)(v7 + 8);
                v6 = v6 + 16;
                r12 = v9 * 0x4e8b26fe00000000;
                v10 = (ror64(((((v8 * 0x87c37b91114253d5) >> 33) | (v8 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ v4, 37) + v3) * 5;
                v4 = v10 + 0x52dce729;
                r13 = ((((v9 * 0x4cf5ad432745937f) >> 31) | r12) * 0x87c37b91114253d5) ^ v3;
                v3 = (ror64(r13, 33) + v10 + 0x52dce729) * 5 + 0x38495ab5;
            } while (v5 != v6);
        }
        v11 = (uint32_t)v2 & 0xf;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            v12 = (uint8_t)v2;
            v13 = v3 ^ v12;
            v14 = (v4 ^ v12) + v13;
            v15 = v13 + v14;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v1 = ((v19 >> 33) ^ v19) + ((v18 >> 33) ^ v18);
            xmm0 = __clobbered_xmm0;
            return __regs(  v1,   xmm0);
        }
        v20 = v11 - 1;
        v21 = (uint32_t)v2 & 0xfffffff0;
        v22 = *(int32_u *)(g_1467650cc + (v20 << 2)) + (uint64_t)g_1467650cc;
        switch (v20) {
        case 0:
            v23 = 0;
            v24 = *(uint8_t *)(a1 + v21) ^ v23;
            v12 = (uint8_t)v2;
            v4 = v4 ^ ((((v24 * 0x87c37b91114253d5) >> 33) | (v24 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
            v13 = v3 ^ v12;
            v14 = (v4 ^ v12) + v13;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v15 = v13 + v14;
            v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v1 = ((v19 >> 33) ^ v19) + ((v18 >> 33) ^ v18);
            xmm0 = __clobbered_xmm0;
            return __regs(  v1,   xmm0);
        case 1:
            v25 = 0;
            goto L_b15;
        case 2:
            v26 = 0;
            goto L_b14;
        case 3:
            v27 = 0;
            goto L_b13;
        case 4:
            v28 = 0;
            goto L_b12;
        case 5:
            v29 = 0;
            goto L_b11;
        case 6:
            v30 = 0;
            goto L_b10;
        case 7:
            goto L_b9;
        case 8:
            v31 = 0;
            goto L_b8;
        case 9:
            v32 = 0;
            goto L_b22;
        case 10:
            v33 = 0;
            goto L_b21;
        case 11:
            v34 = 0;
            goto L_b20;
        case 12:
            v35 = 0;
            goto L_b19;
        case 13:
            v36 = 0;
            break;
        case 14:
            v36 = (uint64_t)*(uint8_t *)(a1 + v21 + 14) << 48;
            break;
        default:
            __indirect_jump(__undef64(),   v2,   v3,   v4,   0x4cf5ad432745937f,   a1,   0x87c37b91114253d5,   v21,   0,   v22,   g_1467650cc,   r12,   r13,   0x88a129ea80000000,   0x4e8b26fe00000000);
        }
        v35 = v36 | ((uint64_t)*(uint8_t *)(a1 + v21 + 13) << 40);
    L_b19:
        v34 = v35 ^ ((uint64_t)*(uint8_t *)(a1 + v21 + 12) << 32);
    L_b20:
        v33 = v34 ^ ((uint32_t)*(uint8_t *)(a1 + v21 + 11) << 24);
    L_b21:
        v32 = v33 ^ ((uint32_t)*(uint8_t *)(a1 + v21 + 10) << 16);
    L_b22:
        v31 = v32 ^ ((uint32_t)*(uint8_t *)(a1 + v21 + 9) << 8);
    L_b8:
        v37 = *(uint8_t *)(a1 + v21 + 8) ^ v31;
        v3 = v3 ^ ((((v37 * 0x4cf5ad432745937f) >> 31) | (v37 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
    L_b9:
        v30 = (uint64_t)*(uint8_t *)(a1 + v21 + 7) << 56;
    L_b10:
        v29 = v30 | ((uint64_t)*(uint8_t *)(a1 + v21 + 6) << 48);
    L_b11:
        v28 = v29 ^ ((uint64_t)*(uint8_t *)(a1 + v21 + 5) << 40);
    L_b12:
        v27 = v28 ^ ((uint64_t)*(uint8_t *)(a1 + v21 + 4) << 32);
    L_b13:
        v26 = v27 ^ ((uint32_t)*(uint8_t *)(a1 + v21 + 3) << 24);
    L_b14:
        v25 = v26 ^ ((uint32_t)*(uint8_t *)(a1 + v21 + 2) << 16);
    L_b15:
        v23 = v25 ^ ((uint32_t)*(uint8_t *)(a1 + v21 + 1) << 8);
        v24 = *(uint8_t *)(a1 + v21) ^ v23;
        v4 = v4 ^ ((((v24 * 0x87c37b91114253d5) >> 33) | (v24 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
        v12 = (uint8_t)v2;
        v13 = v3 ^ v12;
        v14 = (v4 ^ v12) + v13;
        v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
        v15 = v13 + v14;
        v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
        v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v1 = ((v19 >> 33) ^ v19) + ((v18 >> 33) ^ v18);
        xmm0 = __clobbered_xmm0;
    }
    return __regs(  v1,   xmm0);
}
