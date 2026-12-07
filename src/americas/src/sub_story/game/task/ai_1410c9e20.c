#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ea000.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

void sub_1410c9e20(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1410c9e70(*(uint64_u *)&g_14a945380);
            sub_1410c9fd0(*(uint64_u *)&g_14a945380); return;
        }
    }
    return;
}

void sub_1410c9e70(struct s_1410c9e70_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v7;
    int32_t v4;
    struct s_143a6c530_3 *v5;
    uint64_t v8;
    uint32_t local_1c;

    if (__builtin_expect(!!((int32_t)a1->f0xa4_32 <= -1), 1)) {
        return;
    }
    local_1c = 0;
    v1 = (uint32_t)sub_1410c9f90(a1->f0x0_32, a1->f0x80_64, &local_1c);
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = (void *)(a1->f0x70_64 + (int64_t)(int32_t)a1->f0xa4_32 * 720);
        v3 = v2 + 8;
        if (__builtin_expect(!!(*(int32_u *)v3 > 0), 0)) {
            sub_1410ca610(a1, v2);
        }
        *(uint32_u *)(v2 + 536) = *(uint32_u *)&g_14abce284;
        v4 = local_1c;
        v5 = *(ptr_u *)(v2 + 544);
        if (__builtin_expect(!!(v4 != 0), 1)) {
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v6 = (void *)sub_1410ca5d0(a1, (uint32_t)v4);
                if (v6 == NULL) {
                    a1->f0xa4_32 = 0xffffffff;
                    return;
                }
                *(ptr_u *)v2 = v6;
                *(uint32_u *)v3 = v4;
                memcpy(v6, a1->f0x80_64, ((int64_t)v4 << 4) + ((int64_t)v4 << 5));
                if (*(uint8_t *)(v2 + 12) != 1) {
                    a1->f0xa4_32 = 0xffffffff;
                    return;
                }
                sub_143a6c3a0(v2);
                a1->f0xa4_32 = 0xffffffff;
                return;
            }
            v7 = (void *)a1->f0x80_64;
            v8 = (uint32_t)v4;
        } else {
            if (v5 == NULL) {
                a1->f0xa4_32 = 0xffffffff;
                return;
            }
            v7 = NULL;
            v8 = 0;
        }
        sub_143a6c530(a1, v7, v8, v5);
        a1->f0xa4_32 = 0xffffffff;
        return;
    }
    if (v1 != 21) {
        sub_1410c9fa0(a1);
    }
    return;
}

int32_t sub_1410c9f90(uint32_t a1, void *a2, void *a3)
{
    return sub_1410ca2c0(a1, a2, a3);
}

void sub_1410c9fa0(struct s_1410c9fa0_0 *a1)
{
    if ((int32_t)a1->f0xa4_32 >= 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(a1->f0x0_32);
        a1->f0xa4_32 = 0xffffffff;
    }
    return;
}

void sub_1410c9fd0(struct s_1410c9fd0_0 *a1)
{
    float v1, v2, v21, v28, v31;
    struct s_1410c9fd0_32 *v3;
    uint32_t v4, v5, v6, v15, v16;
    struct s_1410c9fd0_33 *v7;
    uint64_t v8, v10, v14, v19, v26;
    void *v9, *v12, *v18, *v22, *v23, *v25, *v29, *v30;
    uint16_t v11;
    struct s_1410c9fd0_34 *v13;
    uint32_t v17, v24, v27, v32;
    struct s_1410c9fd0_37 *v20;
    uint128_t local_2a8;
    uint32_t local_284;
    uint64_t local_280;
    uint128_t local_278;
    uint8_t local_260[516];

    v1 = a1->f0x9c_f32;
    local_280 = (uint64_t)a1;
    v2 = f32_max_x86(v1 - *(float_u *)&g_14abce278, 0.0f);
    a1->f0x9c_f32 = v2;
    if ((int32_t)a1->f0xa4_32 > -1 || v2 > 1e-6f) {
        return;
    }
    v3 = (struct s_1410c9fd0_32 *)local_280;
    v4 = v3->f0xa8_32;
    v5 = v3->f0xac_32;
    local_284 = v4;
    if (v4 >= v5) {
        v3->f0xa8_32 = 0;
        local_284 = 0;
    }
    if (v5 < 1) {
        return;
    }
    v6 = local_284;
    v7 = (struct s_1410c9fd0_33 *)local_280;
    v9 = (void *)v7->f0x70_64;
    v8 = ((int64_t)v6 << 1) + v7->f0x78_64;
    v10 = 0;
    for (;;) {
        v11 = *(uint16_u *)(v8 - ((int64_t)((int32_t)((uint32_t)v6 + v10) < v5 ? 0 : v5) << 1) + (v10 << 1));
        v12 = v9 + (uint64_t)v11 * 720;
        if ((uint8_t)sub_140e705b0(v12) != 0) break;
        v10 = v10 + 1;
        if ((uint32_t)v5 == (uint32_t)v10) {
            return;
        }
    }
    v13 = (struct s_1410c9fd0_34 *)local_280;
    v14 = sub_1403fb850(v13);
    v15 = v13->f0xb8_32;
    v16 = v15 < (int32_t)v14 ? (uint32_t)v15 : (uint32_t)v14;
    if (v16 < (int32_t)v13->f0xbc_32) {
        return;
    }
    v17 = *(uint32_u *)(local_280 + 28);
    if (v17 == 0 || (*(uint32_u *)(*(uint64_u *)(local_280 + 16) + (uint64_t)v17 * 20 + 8) & 0x3ffffff) == 0) {
        return;
    }
    *(uint32_u *)&local_260[512] = 0;
    v18 = v12 + 672;
    v19 = *(uint64_u *)v18;
    if (v19 != 0) {
        ((fn_t)v19)(local_260, *(uint64_u *)(v12 + 552));
    }
    v20 = (struct s_1410c9fd0_37 *)local_280;
    v21 = *(float_u *)(v12 + 680);
    v22 = v12 + 696;
    v23 = v12 + 700;
    v24 = *(uint32_u *)v23;
    v25 = v12 + 688;
    v26 = *(uint64_u *)v25;
    v27 = ((uint32_t)*(uint8_t *)v22 ^ 1) << 1;
    v28 = f32_min_x86(f32_max_x86(v21 + v20->f0x98_f32, v21 * v20->f0x90_f32), v20->f0x94_f32);
    v29 = v12 + 684;
    v30 = v12 + 656;
    local_278 = *(uint128_t *)v30;
    v31 = *(float_u *)v29 * 0.017453292f;
    local_2a8 = 0;
    v32 = (uint32_t)sub_1402b62c0(&local_278, v28, (uint32_t)v16, v26, v31, v27, v24, 0, local_260, 0xbf800000, __unset(stack_58), __unset(stack_60), 0xbf800000);
    v20->f0x0_32 = v32;
    if (v32 != 0) {
        v20->f0xa8_32 = local_284 + 1;
        v20->f0xa4_32 = v11;
        *(uint128_t *)(v12 + 576) = *(uint128_t *)(v12 + 640);
        *(uint128_t *)(v12 + 592) = *(uint128_t *)v30;
        *(uint32_u *)(v12 + 620) = *(uint32_u *)v29;
        *(uint64_u *)(v12 + 624) = *(uint64_u *)v25;
        *(uint8_t *)(v12 + 632) = *(uint8_t *)v22;
        *(uint32_u *)(v12 + 636) = *(uint32_u *)v23;
        *(uint64_u *)(v12 + 608) = *(uint64_u *)v18;
        *(float_u *)(v12 + 616) = v28;
        *(uint8_t *)(v12 + 706) = 1;
        v20->f0x9c_32 = v20->f0x8c_32;
    }
    return;
}

int32_t sub_1410ca2c0(uint32_t a1, void *a2, void *a3)
{
    struct s_1410ca2c0_32 *v1;
    struct s_1410ca2c0_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6;
    int32_t v7;
    int64_t v8, v11;
    void *v9, *v12, *v14;
    uint64_t v10;
    v256_t v13;

    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9038;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x45d8_32 == a1) {
        v2 = (void *)v1 + 0x45d0;
    } else if (v1->f0x8b88_32 == a1) {
        v2 = (void *)v1 + 0x8b80;
    } else if (v1->f0xd138_32 == a1) {
        v2 = (void *)v1 + 0xd130;
    } else if (v1->f0x116e8_32 == a1) {
        v2 = (void *)v1 + 0x116e0;
    } else if (v1->f0x15c98_32 == a1) {
        v2 = (void *)v1 + 0x15c90;
    } else if (v1->f0x1a248_32 == a1) {
        v2 = (void *)v1 + 0x1a240;
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = (void *)v1 + 0x1e7f0;
    } else if (v1->f0x22da8_32 == a1) {
        v2 = (void *)v1 + 0x22da0;
    } else if (v1->f0x27358_32 == a1) {
        v2 = (void *)v1 + 0x27350;
    } else if (v1->f0x2b908_32 == a1) {
        v2 = (void *)v1 + 0x2b900;
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = (void *)v1 + 0x2feb0;
    } else if (v1->f0x34468_32 == a1) {
        v2 = (void *)v1 + 0x34460;
    } else if (v1->f0x38a18_32 == a1) {
        v2 = (void *)v1 + 0x38a10;
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = (void *)v1 + 0x3cfc0;
    } else if (v1->f0x41578_32 == a1) {
        v2 = (void *)v1 + 0x41570;
    } else if (v1->f0x45b28_32 == a1) {
        v2 = (void *)v1 + 0x45b20;
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = (void *)v1 + 0x4a0d0;
    } else if (v1->f0x4e688_32 == a1) {
        v2 = (void *)v1 + 0x4e680;
    } else if (v1->f0x52c38_32 == a1) {
        v2 = (void *)v1 + 0x52c30;
    } else if (v1->f0x571e8_32 == a1) {
        v2 = (void *)v1 + 0x571e0;
    } else if (v1->f0x5b798_32 == a1) {
        v2 = (void *)v1 + 0x5b790;
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = (void *)v1 + 0x5fd40;
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = (void *)v1 + 0x642f0;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1), 0)) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        if (__builtin_expect(!!(((v2->f0xfc_32 ^ 9) | v6) == 0), 0)) {
            v7 = v2->f0x3160_32;
            if (v7 < 1) {
                v8 = (uint32_t)v7;
            } else {
                v9 = (void *)v2 + 352;
                v10 = 0;
                v11 = 0;
                do {
                    v12 = v9 + v10;
                    v13 = *(v256_u *)v12;
                    v11 = v11 + 1;
                    v14 = a2 + v10;
                    *(v256_u *)(v14 + 16) = *(v256_u *)(v12 + 16);
                    *(v256_u *)v14 = v13;
                    v10 = v10 + 48;
                    v8 = (int32_t)v2->f0x3160_32;
                } while (v11 < v8);
            }
            *(uint32_u *)a3 = v8;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}

void *sub_1410ca5d0(struct s_1410ca5d0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1410ca6d0((void *)a1 + 8, (int64_t)(int32_t)(a2 * 48), 16);
    return (void *)(v1 != 0xffffffff ? a1->f0x68_64 + v1 : 0);
}

void sub_1410ca610(struct s_1410ca610_0 *a1, struct s_1410ca610_1 *a2)
{
    if (a2->f0x8_32 == 0) {
        return;
    }
    sub_1453ea050((void *)a1 + 8, a2->f0x0_64 - a1->f0x68_64);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    sub_1410ca660((void *)a2 + 16); return;
}

void sub_1410ca660(struct s_1410ca660_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1410ca660_32 *v4;

    v1 = a1->f0x200_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        a1->f0x200_32 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)((void *)a1 + (v2 << 3));
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1491ad8d8;
            sub_14551cc70(v4, v3);
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) break;
    }
    a1->f0x200_32 = 0;
    return;
}

int32_t sub_1410ca6d0(struct s_1410ca6d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v7, v8, v11, v13, v15, v19, v20, v21, v24, v27, v31, v32, v33, v34, v39, v49,
        v50, v53, v65, v72, v73, v76, v78;
    uint32_t v3, v5, v9, v10, v12, v14, v17, v18, v22, v23, v25, v26, v29, v30, v35, v38, v40, v42, v43,
        v46, v51, v52, v54, v56, v58, v59, v60, v61, v62, v69, v74, v75;
    void *v4, *v16, *v28, *v36, *v37, *v41, *v44, *v45, *v47, *v48, *v55, *v57, *v63, *v64, *v66, *v67,
        *v68, *v70, *v71, *v77;

    v1 = a3 > 4 ? a3 : 4;
    if (v1 < a1->f0x30_64) {
        a1->f0x30_64 = v1;
    }
    v2 = a1->f0x40_64;
    if (((v2 != 0) & (v2 < a2)) != 0) {
        return 0xffffffff;
    }
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)a1->f0x8_64;
    if ((*(uint32_u *)(v4 + (uint64_t)v3 * 20 + 8) & 0x3ffffff) == 0) {
        return 0xffffffff;
    }
    v5 = a1->f0x10_32;
    v7 = -v1;
    v6 = v1 - 1;
    v8 = (v1 + a2 - 1) & v7;
    if (v2 == 0) {
        if (v5 == 0) {
            return 0xffffffff;
        }
        v9 = v5;
        v10 = 0xffffffff;
        v11 = 0xffffffff;
        v12 = 0xffffffff;
        v13 = 0xffffffff;
        v14 = 0;
        do {
            v15 = v9;
            v16 = v4 + v15 * 20;
            v17 = *(uint32_u *)(v16 + 8);
            if ((v17 >> 26) & 1) goto continue_b23;
            v18 = *(uint32_u *)(v16 + 12);
            v19 = (uint32_t)v7 & (*(uint32_u *)(v16 + 16) + v18);
            v20 = (v18 + v6) & v7;
            v21 = v19 - v20;
            if (v19 <= v20 || v21 < v8 || v21 >= v11) goto continue_b23;
            if (v21 == v8) {
                v22 = v10;
                v14 = v15;
                goto L_b27;
            }
            v11 = v21;
            v12 = v10;
            v13 = v20;
            v14 = v15;
        continue_b23:
            v23 = v17 & 0x3ffffff;
            v9 = v23;
            v10 = v15;
        } while (v9 != 0);
    } else {
        if (v5 == 0) {
            return 0xffffffff;
        }
        v24 = v8 - 1;
        v25 = v5;
        v26 = 0xffffffff;
        v27 = 0xffffffff;
        v12 = 0xffffffff;
        v13 = 0xffffffff;
        v14 = 0;
        do {
            v15 = v25;
            v28 = v4 + v15 * 20;
            v29 = *(uint32_u *)(v28 + 8);
            if ((v29 >> 26) & 1) goto continue_b15;
            v30 = *(uint32_u *)(v28 + 12);
            v31 = (uint32_t)v7 & (*(uint32_u *)(v28 + 16) + v30);
            v32 = (v30 + v6) & v7;
            v33 = (v24 + v32) / v2;
            v20 = v32 / v2 == v33 ? v32 : v33 * v2;
            v34 = v31 - v20;
            if (v31 > v20) {
                if (v34 < v8 || v34 >= v27) goto continue_b15;
                if (v34 == v8) {
                    v22 = v26;
                    v14 = v15;
                    goto L_b27;
                }
                v27 = v34;
                v12 = v26;
                v13 = v20;
                v14 = v15;
            }
        continue_b15:
            v35 = v29 & 0x3ffffff;
            v25 = v35;
            v26 = v15;
        } while (v25 != 0);
    }
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return 0xffffffff;
    }
    v15 = v14;
    v22 = v12;
    v20 = v13;
L_b27:
    v36 = v4 + v15 * 20;
    a1->f0x50_64 = 0;
    v37 = v36 + 8;
    v38 = *(uint32_u *)v37 & 0x3ffffff;
    if (v22 == -1) {
        a1->f0x10_32 = v38;
    } else {
        v39 = (uint64_t)v4 + (uint64_t)v22 * 20 + 8;
        *(uint32_u *)v39 = (*(uint32_u *)v39 & 0xfc000000) | v38;
    }
    v40 = v20 + v8;
    *(uint32_u *)v37 = (*(uint32_u *)v37 & 0xf8000000) | 0x4000000;
    v41 = v36 + 12;
    v42 = *(uint32_u *)v41;
    v43 = (uint32_t)v20 - v42;
    if ((uint32_t)v20 != v42) {
        v44 = (void *)a1->f0x8_64;
        v45 = v44 + (uint64_t)(*(uint32_u *)v36 & 0xffffff) * 20;
        if ((*(uint8_t *)(v45 + 11) & 4) != 0) {
            v46 = a1->f0x14_32;
            v47 = v44 + (uint64_t)v46 * 20;
            v48 = v47 + 8;
            a1->f0x14_32 = *(uint32_u *)v48 & 0x3ffffff;
            *(uint64_u *)v47 = v_select8x16(u128(0xffffff00ffffff, 0xffffff00ffffff), insert128((uint128_t)*(uint32_u *)v36, v14, 32, 32), (uint128_t)*(uint64_u *)v47);
            v49 = *(uint32_u *)v36;
            v50 = v49 & 0xffffff;
            if (v50 == 0) {
                v51 = v46 & 0xffffff;
            } else {
                v53 = a1->f0x8_64 + v50 * 20;
                v52 = v46 & 0xffffff;
                *(uint32_u *)(v53 + 4) = ((uint32_t)*(uint8_t *)(v53 + 7) << 24) | v52;
                v49 = *(uint32_u *)v36;
                v51 = v52;
            }
            *(uint32_u *)v36 = ((uint32_t)v49 & 0xff000000) | v51;
            a1->f0x10_32 = v46;
            *(uint32_u *)v48 = (*(uint32_u *)v48 & 0xfc000000) | (a1->f0x10_32 & 0x3ffffff);
            *(uint32_u *)(v47 + 12) = v42;
            *(uint32_u *)(v47 + 16) = v43;
            v54 = *(uint32_u *)v41;
        } else {
            v55 = v45 + 16;
            *(uint32_u *)v55 = *(uint32_u *)v55 + v43;
            v54 = v42;
        }
        v56 = v54 + v43;
        *(uint32_u *)v41 = v56;
        v57 = v36 + 16;
        v58 = *(uint32_u *)v57 - v43;
        *(uint32_u *)v57 = v58;
        v59 = v58;
        v60 = v56;
    } else {
        v59 = *(uint32_u *)(v36 + 16);
        v60 = v42;
    }
    v61 = v59 + v60;
    v62 = v61 - v40;
    if (v61 != v40) {
        v63 = v36 + 4;
        v64 = (void *)a1->f0x8_64;
        v65 = (uint64_t)*(uint32_u *)v63 & 0xffffff;
        if (v65 != 0) {
            v66 = v64 + v65 * 20;
            if ((*(uint8_t *)(v66 + 11) & 4) == 0) {
                v67 = v66 + 12;
                *(uint32_u *)v67 = *(uint32_u *)v67 - v62;
                v68 = v66 + 16;
                *(uint32_u *)v68 = *(uint32_u *)v68 + v62;
                goto L_1410cab56;
            }
        }
        v69 = a1->f0x14_32;
        v70 = v64 + (uint64_t)v69 * 20;
        v71 = v70 + 8;
        a1->f0x14_32 = *(uint32_u *)v71 & 0x3ffffff;
        *(uint32_u *)v70 = (v14 & 0xffffff) | ((uint32_t)*(uint8_t *)(v70 + 3) << 24);
        *(uint32_u *)(v70 + 4) = ((uint32_t)*(uint8_t *)(v70 + 7) << 24) | (*(uint32_u *)v63 & 0xffffff);
        v72 = *(uint32_u *)v63;
        v73 = v72 & 0xffffff;
        if (v73 == 0) {
            v74 = v69 & 0xffffff;
        } else {
            v76 = a1->f0x8_64 + v73 * 20;
            v75 = v69 & 0xffffff;
            *(uint32_u *)v76 = ((uint32_t)*(uint8_t *)(v76 + 3) << 24) | v75;
            v72 = *(uint32_u *)v63;
            v74 = v75;
        }
        *(uint32_u *)v63 = ((uint32_t)v72 & 0xff000000) | v74;
        a1->f0x10_32 = v69;
        *(uint32_u *)v71 = (*(uint32_u *)v71 & 0xfc000000) | (a1->f0x10_32 & 0x3ffffff);
        *(uint32_u *)(v70 + 12) = v40;
        *(uint32_u *)(v70 + 16) = v62;
    L_1410cab56:
        v77 = v36 + 16;
        *(uint32_u *)v77 = *(uint32_u *)v77 - v62;
        v60 = *(uint32_u *)v41;
    }
    a1->f0x20_64 = a1->f0x20_64 + v8;
    v78 = ((((v60 >> 12) ^ (v60 >> 2)) & 0x3ff) ^ (v60 >> 22)) << 2;
    *(uint32_u *)v37 = (*(uint32_u *)v37 & 0xfc000000) | (*(uint32_u *)(a1->f0x0_64 + v78) & 0x3ffffff);
    *(uint64_u *)v36 = *(uint64_u *)v36 | 0xff000000ff000000;
    *(uint32_u *)(a1->f0x0_64 + v78) = v14;
    if (v8 > a1->f0x48_64) {
        a1->f0x48_64 = v8;
    }
    return *(uint32_u *)v41;
}
