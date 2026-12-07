#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140019d10.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

int8_t sub_144deb740(struct s_144deb740_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v3;
    struct s_144deb740_32 *v2;
    uint64_t v4, v6, v8, v11;
    void *v5, *v7, *v9, *v10, *v13;
    uint8_t v12;
    uint16_t v14, v15;
    uint32_t local_7c;
    uint8_t local_78[27];

    v1 = a1->f0x584_32;
    local_7c = a3;
    *(ptr_u *)local_78 = (void *)a1 + 1184;
    *(uint32_u *)&local_78[8] = a1->f0x560_32;
    *(uint8_t *)&local_78[12] = a1->f0x564_8;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v1;
    *(uint16_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[26] = 1;
    sub_144deb920(a1, local_78);
    v2 = *(ptr_u *)&g_149e482a0;
    v3 = v2->f0x7c_32;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (void *)v2->f0x80_64;
        v7 = v5 + 15;
        v6 = (uint64_t)v3 * 104;
        v8 = 0;
        do {
            v9 = v5 + v8;
            v4 = *(uint64_u *)(v9 + 80);
            if (v4 == 0) goto continue_b11;
            v10 = (void *)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            if (*(uint64_u *)(v9 + 96) != 0) {
                if (v10 != NULL) {
                    v4 = ((fn_t)v4)(v10, a2, a4, local_78);
                    goto L_b10;
                }
            } else {
                v4 = *(uint64_u *)v10;
                if (v4 == 0) goto continue_b11;
            }
            if (v4 == (uint64_t)sub_144debf10) {
                v4 = sub_144debf10(a2, __noarg, local_78);
            } else {
                if (v4 == (uint64_t)sub_144deb980) {
                    v4 = sub_144deb980(a2, __noarg, local_78);
                    if ((uint8_t)v4 == 0) goto continue_b11;
                    goto L_b15;
                }
                if (v4 == (uint64_t)sub_144debb00) {
                    v4 = sub_144debb00(a2, a4, local_78);
                    if ((uint8_t)v4 == 0) goto continue_b11;
                    goto L_b15;
                }
                v4 = ((fn_t)v4)(a2, a4, local_78);
            }
        L_b10:
            if ((uint8_t)v4 == 0) goto continue_b11;
        L_b15:
            v4 = sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 577));
            if ((uint8_t)v4 == 0) goto continue_b11;
            sub_144dec2c0(a1, a2, local_7c, *(uint8_t *)&local_78[26] & 1, *(uint8_t *)&local_78[25]);
            if (__builtin_expect(!!(*(uint8_t *)&local_78[25] != 0), 0)) {
                v11 = 1392;
                v12 = 0;
                v13 = (void *)a1 + v11;
                v14 = atomic_add16((uint64_t)v13, 1);
            } else {
                v12 = 0;
            }
            return v12;
        continue_b11:
            v8 = v8 + 104;
        } while (v6 != v8);
    }
    v15 = atomic_add16((uint64_t)&a1->f0x570_16, 1);
    v12 = 1;
    if ((*(uint8_t *)&local_78[26] & 2) == 0) {
        return v12;
    }
    v11 = 1408;
    v13 = (void *)a1 + v11;
    v14 = atomic_add16((uint64_t)v13, 1);
    return v12;
}

void sub_144deb920(struct s_144deb920_0 *a1, struct s_144deb920_1 *a2)
{
    int32_t v1;
    struct s_144deb920_32 *v2;
    uint8_t v3;

    v1 = a1->f0x584_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 - 1 >= 2) {
            return;
        }
    }
    a2->f0x8_32 = a1->f0x560_32;
    a2->f0xc_8 = a1->f0x564_8;
    v2 = (struct s_144deb920_32 *)a1->f0x578_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x16_8;
    }
    a2->f0x18_8 = v3;
    a2->f0x19_8 = 0;
    a2->f0x1a_8 = (a2->f0x1a_8 & 0xfc) + 1;
    return;
}

int8_t sub_144deb980(struct s_144da64b0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v3, v6;
    uint64_t v4, v8;
    void *v5;
    uint32_t v7;
    uint8_t local_22;
    uint8_t local_21;

    local_21 = 0;
    local_22 = 4;
    sub_144deba50(a1, &local_21, &local_22);
    v1 = local_22;
    v2 = local_21;
    v3 = *(uint8_t *)(a3 + 12);
    v4 = sub_144deba10(v3, v2, v1);
    if ((uint8_t)v4 == 0) {
        v5 = a3 + 26;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        v6 = *(uint8_t *)(a3 + 24);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = v3 - (uint32_t)v6;
            v8 = sub_144deba10((uint8_t)(v7 < 4 ? v7 : 4), v2, v1);
            v4 = (uint32_t)v4;
            if ((uint8_t)v8 != 0) {
                *(uint8_t *)(a3 + 25) = *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1808);
            }
        }
    }
    return (uint8_t)v4 ^ 1;
}

int32_t sub_144deba10(uint8_t a1, uint8_t a2, uint8_t a3)
{
    if ((uint8_t)sub_144deba40(a1, a2) == 0) {
        return 0;
    }
    return sub_144deba40(a3, a1);
}

int8_t sub_144deba40(uint8_t a1, uint8_t a2)
{
    return a2 >= a1;
}

int8_t sub_144deba50(struct s_144da64b0_0 *a1, void *a2, void *a3)
{
    struct s_144debad0_0 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    bool v5;
    uint8_t local_1c[4];
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d10(a1, 0x23fe82e7));
    *(uint32_u *)local_1c = 0xffffffff;
    v1 = (struct s_144debad0_0 *)local_18;
    v2 = sub_144debad0(v1, local_1c);
    v3 = *(uint8_t *)local_1c;
    v4 = v3 & 0xf;
    v5 = (uint8_t)v2 != 0;
    *(uint8_t *)a3 = v5 ? (uint32_t)(v3 >> 4) : 0;
    *(uint8_t *)a2 = v5 ? (uint32_t)v4 : 3;
    return v4;
}

void *sub_144debac0(void *a1, void *a2)
{
    *(ptr_u *)a1 = a2;
    return a1;
}

int8_t sub_144debad0(struct s_144debad0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e3b950(a1);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return v1;
}

int8_t sub_144debb00(struct s_144debb00_0 *a1, uint128_t a2, struct s_144debb00_2 *a3)
{
    float v1, v8, v9, v10;
    int64_t v2, v3, v6;
    uint128_t v4, v5, v7, v14;
    bool v11, v12;
    uint32_t v13;

    v1 = a3->f0x8_f32;
    if (0.0f > v1) {
        return 0;
    }
    v2 = sub_144debca0(a1);
    v3 = sub_144debcd0(a1);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(a1,   &v4);
    ((void (*)(FD_ANYARGS))sub_144debd00)(a1,   &v5);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(a1,   &v6,   &v7);
    if (as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)) {
        v8 = 0.0f;
    } else {
        v9 = a1->f0x48_f32;
        v10 = a1->f0x4c_f32;
        if (!f32_lessgreater(v9, v10)) {
            if (!f32_unordered(v9, v10)) {
                v8 = as_f32((uint32_t)v4);
                goto L_b9;
            }
        }
        v11 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v11) {
            v12 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f)) {
                if (!v12) {
                    v8 = as_f32((uint32_t)v4);
                    goto L_b9;
                }
            }
        }
        if (as_f32((uint32_t)v7) > as_f32((uint32_t)a2)) {
            if ((uint8_t)v3 != 0) {
                v8 = as_f32((uint32_t)v4);
            } else {
                v8 = as_f32((uint32_t)v4) * as_f32((uint32_t)a2) / as_f32((uint32_t)v7);
            }
        } else if (!(as_f32((uint32_t)a2) > 1.0f - as_f32((uint32_t)v5)) || (uint8_t)v2 != 0) {
            v8 = as_f32((uint32_t)v4);
        } else {
            v8 = as_f32((uint32_t)v4) * (1.0f - as_f32((uint32_t)a2)) / as_f32((uint32_t)v5);
        }
    L_b9:;
    }
    if (v1 >= v8) {
        a3->f0x1a_8 = a3->f0x1a_8 & 0xfe;
        return 1;
    }
    v6 = sub_144debc60(a1);
    v13 = v6;
    while (v13 != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_144debe10)(a1, a2,   &v6,   &v14);
        if (__builtin_expect(!!(as_f32((uint32_t)v14) > v1), 1)) {
            return 0;
        }
        v13 = v13 - 1;
    }
    a3->f0x1a_8 = a3->f0x1a_8 & 0xfe;
    return 1;
}

int32_t sub_144debc60(struct s_144da64b0_0 *a1)
{
    return sub_144debc70(a1);
}

int32_t sub_144debc70(struct s_144da64b0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_140019d10(a1, 0x3e022133));
    return sub_144e3b920(local_8, 1);
}

int32_t sub_144debca0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0x4b3a6b74));
    return sub_144e3b920(local_8, 0);
}

int32_t sub_144debcd0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0xaea1c9e4));
    return sub_144e3b920(local_8, 0);
}

void sub_144debd00(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0x2df920a));
    sub_144debd30(local_8);
    return;
}

int8_t sub_144debd30(struct s_144debd30_0 *a1)
{
    uint64_t v1;

    v1 = sub_144debd70(a1);
    return v1;
}

int8_t sub_144debd70(struct s_144debd70_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = a1->f0x4_8 == 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144debda0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0xefd30e69));
    return sub_144debd30(local_8);
}

void sub_144debdd0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0x64579385));
    sub_144debd30(local_8);
    return;
}

int8_t sub_144debe10(struct s_144da64b0_0 *a1, uint128_t a2)
{
    struct s_144debeb0_0 *v1;
    uint64_t v2;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    sub_144debac0(&local_20, sub_140019d90(a1, 0xa45f14f1));
    local_2c = 0;
    sub_144debac0(&local_28, sub_140019d80(a1, 0x61209538));
    v1 = (struct s_144debeb0_0 *)local_28;
    if (__builtin_expect(!!((uint8_t)sub_144debeb0(v1) != 0), 0)) {
        v2 = sub_144dec240(v1, &local_2c, a2);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    v2 = sub_144debee0(local_20, &local_2c);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    return v2;
}

int8_t sub_144debeb0(struct s_144debeb0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = a1->f0x4_8 == 11;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144debee0(struct s_144debee0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144debd70(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return v1;
}

int8_t sub_144debf10(struct s_144d9e2f0_0 *a1, uint64_t a2, struct s_144debf10_2 *a3)
{
    struct s_144debf10_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v13, v24, v25, v26, v34, v35, v40, v41, v43;
    void *v3, *v7, *v23, *v33, *v37, *v38;
    uint128_t v8;
    uint64_t v12, v15, v16, v17, v18, v19, v20, v22, v27, v29, v30, v31, v32, v36, v39, v44, v45, v46,
        v47;
    struct s_144debf10_33 *v14;
    uint8_t v21;
    struct s_144debf10_34 *v28;
    bool v42;
    uint8_t local_50[16];

    v1 = (struct s_144debf10_32 *)a3->f0x0_64;
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = v2 - 1;
        v5 = 0x58ffaf;
        for (;;) {
            v6 = v5 & v4;
            v7 = v3 + (uint64_t)v6 * 80;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) != 0x2c7fd7de) goto continue_144debf84;
                    if ((v11 | (v6 << 4)) == -1) goto break_b7;
                    v12 = v4;
                    a3->f0x1a_8 = a3->f0x1a_8 | 1;
                    return 1;
                continue_144debf84:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    sub_140008c80(a1, local_50);
    if (__builtin_expect(!!((a3->f0x14_32 | a3->f0x10_32) == 0), 1)) {
        v14 = *(ptr_u *)&local_50[8];
        if (__builtin_expect(!!(v14 != NULL), 1)) {
            v15 = v14->f0x8_64;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v12 = 0;
            } else {
                v12 = v15 + (uint64_t)v14 + 8;
            }
            v16 = (uint64_t)v14->f0x4_32 & 0x7fffffff;
            if (v16 != 0) {
                v17 = v16 << 2;
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)(v12 + v18) != 0xde7ecd51) goto continue_144debfeb;
                L_144dec1e2:
                    v19 = 0;
                    while (*(uint32_u *)(v12 + v19) != 0x61ffaf49) {
                        v19 = v19 + 4;
                        if (v17 == v19) {
                            a3->f0x1a_8 = a3->f0x1a_8 | 1;
                            return 1;
                        }
                    }
                    v20 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v12 + v20) == 0xb4c7079c) {
                            v21 = 2;
                            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
                            return 0;
                        }
                        v20 = v20 + 4;
                        if (v17 == v20) {
                            v21 = 0;
                            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
                            return 0;
                        }
                    }
                continue_144debfeb:
                    v18 = v18 + 4;
                    if (__builtin_expect(!!(v17 == v18), 1)) {
                        v22 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v12 + v22) == 0x25584db6) goto L_144dec1e2;
                            v22 = v22 + 4;
                            if (v17 == v22) goto break_144dec00c;
                        }
                    }
                }
            }
        }
    }
break_144dec00c:
    v24 = v1->f0x0_32 << 4;
    v23 = (void *)v1->f0x10_64;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 80 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)v24 * 5;
    v28 = *(ptr_u *)&local_50[8];
    v29 = (uint64_t)(v25 >> 4) * 80 + ((uint64_t)(v25 & 0xf) << 2);
    if (__builtin_expect(!!(v29 != v27), 1)) {
        v30 = v27 + 16;
        v31 = v29 + 16;
        do {
            if (v28 != NULL) {
                v32 = v28->f0x8_64;
                if (v32 == 1) {
                    v33 = NULL;
                } else {
                    v33 = (void *)v28 + 8 + v32;
                }
                v34 = v28->f0x4_32 & 0x7fffffff;
                if (v34 != 0) {
                    v35 = *(uint32_u *)(v23 + v31);
                    v36 = (uint64_t)v34 << 2;
                    v37 = v33 + v36;
                    v38 = v33;
                    v39 = v36;
                    do {
                        if (*(uint32_u *)v38 != v35) goto continue_144dec0c9;
                        if (v38 == v37) break;
                        v12 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v33 + v12) == 0x61ffaf49) goto break_144dec16c;
                            v12 = v12 + 4;
                            if (v36 == v12) {
                                a3->f0x1a_8 = a3->f0x1a_8 | 1;
                                return 1;
                            }
                        }
                    continue_144dec0c9:
                        v38 = v38 + 4;
                        v39 = v39 - 4;
                    } while (v39 != 0);
                }
            }
            if (v25 == v24) {
                v40 = v24;
                goto continue_b39;
            }
            v41 = v25 + 1;
            v42 = v41 == v24;
            if (v41 >= v24) {
                v40 = v41;
                goto L_b36;
            }
            v40 = v41;
        L_b38:
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v40 >> 4) * 80 + (v40 & 0xf)))) goto continue_b39;
            v42 = 0;
            for (;;) {
            L_b36:
                if (v42) {
                    v40 = v24;
                    break;
                }
                v43 = v40 + 1;
                if (v43 < v24) {
                    v40 = v43;
                    goto L_b38;
                }
                v42 = v43 == v24;
                v40 = v43;
            }
        continue_b39:
            v31 = (uint64_t)(v40 >> 4) * 80 + ((uint64_t)(v40 & 0xf) << 2) + 16;
            v25 = v40;
        } while (v31 != v30);
    }
break_144dec16c:
    if (v28 == NULL) {
        v21 = 0;
        a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
        return 0;
    }
    v44 = v28->f0x8_64;
    if (__builtin_expect(!!(v44 == 1), 1)) {
        v12 = 0;
    } else {
        v12 = v44 + (uint64_t)v28 + 8;
    }
    v45 = (uint64_t)v28->f0x4_32 & 0x7fffffff;
    if (v45 == 0) {
        v21 = 0;
        a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
        return 0;
    }
    v46 = v45 << 2;
    v47 = 0;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)(v12 + v47) == 0xb4c7079c), 0)) {
            v21 = 2;
            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
            return 0;
        }
        v47 = v47 + 4;
        if (v46 == v47) {
            v21 = 0;
            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
            return 0;
        }
    }
}
