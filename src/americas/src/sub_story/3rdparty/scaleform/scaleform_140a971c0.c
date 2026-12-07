#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a971c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_140a971c0(struct s_140a971c0_0 *a1)
{
    if ((a1->f0x78_8 & 2) != 0) {
        sub_140a974f0(a1, 1);
        a1->f0x78_32 = (a1->f0x78_32 & 0xfffffff9) | 4;
    }
    return;
}

void sub_140a971f0(struct s_140a971f0_0 *a1, uint32_t a2)
{
    void *v1, *v16, *v27;
    struct s_140a971f0_32 *v2;
    uint8_t v3, v15;
    struct s_140a971f0_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v14, v18, v23, v25, v28, v29, v30, v31, v32;
    uint64_t v11, v13, v17, v24, v26, v33;
    struct s_140a971f0_34 *v19;
    v256_t v20;
    uint128_t v21, v22;

    if (a1->f0x30_8 != 4) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_149a9f780)   != 0), 0)) {
        return;
    }
    v2 = (struct s_140a971f0_32 *)a1->f0x38_64;
    if (v2 != NULL && v2->f0x10_32 != 0 && (v2->f0xfa_8 & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_1401e0da0(a1) == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = *(uint32_u *)&g_1491ad900;
    v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v7 = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    if (v5 != 0 && v7 != 0) {
        v11 = *(uint64_u *)&g_1491ad908;
        v12 = v5 - 1;
        v13 = v10 & v12;
        v14 = *(uint32_u *)(v11 + (v13 << 4));
        v15 = v14 != 0;
        if (v14 != 0 && v14 != v7) {
            v16 = (void *)(v11 + 16);
            for (;;) {
                v13 = (uint32_t)(((v13 << 4) + (uint64_t)v16 - v11) >> 4) & v12;
                v17 = v13 << 4;
                v18 = *(uint32_u *)(v11 + v17);
                v15 = v18 != 0;
                if (v18 == 0 || v18 == v7) break;
            }
        }
        if (v15 != 0) {
            return;
        }
    }
    v19 = (struct s_140a971f0_34 *)sub_144f97130(160);
    sub_140a974a0(v19, __noarg);
    sub_145302dc0(v19, a1);
    v19->f0x78_32 = a2;
    v19->f0x70_64 = a1->f0xa8_64;
    v20 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)((void *)v19 + 32) = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)((void *)v19 + 16) = v20;
    v21 = *(uint128_t *)((void *)a1 + 112);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)v19 + 64) = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    sub_144f412b0(a1, (void *)v19 + 80);
    for (;;) {
        v23 = *(uint32_u *)&g_1491ad900;
        if (v23 == 0) goto continue_b29;
        v24 = *(uint64_u *)&g_1491ad908;
        v25 = v23 - 1;
        v26 = v10 & v25;
        v27 = (void *)(v24 + (v26 << 4));
        v28 = *(uint32_u *)v27;
        if (v28 != v7) {
            v29 = v28;
            while (v29 != 0) {
                v26 = (uint32_t)(((uint64_t)v27 - v24 + 16) >> 4) & v25;
                v27 = (void *)(v24 + (v26 << 4));
                v30 = *(uint32_u *)v27;
                if (v30 == v7) goto L_b30;
                v29 = v30;
            }
            v31 = *(uint32_u *)&g_1491ad904;
            if (v31 == v23 * 75 / 100) goto continue_b29;
            *(uint32_u *)v27 = v7;
            *(uint32_u *)&g_1491ad904 = v31 + 1;
            v32 = ((uint64_t)v27 - v24) >> 4;
            for (;;) {
                if (v23 == v32) {
                    v33 = v23;
                    break;
                }
                v33 = v32;
                if (*(uint32_u *)(v24 + (v33 << 4)) != 0) break;
                v32 = v32 + 1;
            }
            *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v33 << 4) + 8) = v19;
            return;
        }
    L_b30:
        if (__builtin_expect(!!(v23 == (uint32_t)v26), 1)) {
            return;
        }
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)(v24 + ((uint64_t)(uint32_t)v26 << 4)) != 0), 1)) {
                return;
            }
            if (v25 != (uint32_t)v26) {
                v26 = (uint32_t)(v26 + 1);
            } else {
                break;
            }
        }
        return;
    continue_b29:
        sub_140a97a50(v23 << 1);
    }
}

void *sub_140a974a0(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 80) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 88) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 96) = 0xff7fffffff7fffff;
    *(uint64_u *)(a1 + 104) = 0xff7fffffff7fffff;
    *(uint128_t *)(a1 + 112) = 0;
    *(uint128_t *)(a1 + 128) = v_eq32x4(a2, a2);
    *(uint128_t *)(a1 + 144) = 0;
    return a1;
}

void sub_140a974f0(struct s_140a974f0_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v6, v7, v9, v11, v14, v15, v17, v19, v22, v23, v25, v27, v28, v32, v33, v35, v39,
        v40, v42, v46, v47, v49, v53, v54;
    struct s_140a974f0_44 *v2;
    struct s_140a974f0_46 *v4;
    uint64_t v5, v13, v21, v31, v38, v45, v51;
    void *v8, *v16, *v24, *v34, *v41, *v48, *v55;
    struct s_140a974f0_47 *v10;
    struct s_140a974f0_49 *v12;
    struct s_140a974f0_50 *v18;
    struct s_140a974f0_52 *v20;
    struct s_140a974f0_53 *v26;
    struct s_140a974f0_35 *v29;
    struct s_140a974f0_37 *v30;
    struct s_140a974f0_38 *v36;
    struct s_140a974f0_40 *v37;
    struct s_140a974f0_41 *v43;
    struct s_140a974f0_43 *v44;
    struct s_140a974f0_32 *v50;
    struct s_140a974f0_34 *v52;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(a2 < 1), 0)) {
        if (v1 != -1) {
            v2 = (struct s_140a974f0_44 *)sub_144f0eb80(v1, 0);
            if (v2 != NULL) {
                v3 = *(uint32_u *)(v2->f0xe0_64 + 24);
                if (a1->f0x90_32 != v3) {
                    a1->f0x90_32 = v3;
                    v4 = *(ptr_u *)&g_14924f9a0;
                    v5 = a1->f0x70_64;
                    v6 = a1->f0x80_32;
                    sub_140004b40(&g_149249610);
                    v7 = v4->f0x6044_32;
                    if (v7 != v4->f0x6040_32) {
                        v4->f0x6044_32 = v7 + 1;
                        v8 = (void *)v4 + ((uint64_t)v7 << 4);
                        *(uint32_u *)(v8 + 0x6048) = a2;
                        *(uint32_u *)(v8 + 0x604c) = v6;
                        *(uint64_u *)(v8 + 0x6050) = v5;
                    }
                    sub_144d9dab0(&g_149249610);
                }
            }
        }
        v9 = a1->f0x84_32;
        if (v9 != -1) {
            v10 = (struct s_140a974f0_47 *)sub_144f0eb80(v9, 0);
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0xe0_64 + 24);
                if (a1->f0x94_32 != v11) {
                    a1->f0x94_32 = v11;
                    v12 = *(ptr_u *)&g_14924f9a0;
                    v13 = a1->f0x70_64;
                    v14 = a1->f0x84_32;
                    sub_140004b40(&g_149249610);
                    v15 = v12->f0x6044_32;
                    if (v15 != v12->f0x6040_32) {
                        v12->f0x6044_32 = v15 + 1;
                        v16 = (void *)v12 + ((uint64_t)v15 << 4);
                        *(uint32_u *)(v16 + 0x6048) = a2;
                        *(uint32_u *)(v16 + 0x604c) = v14;
                        *(uint64_u *)(v16 + 0x6050) = v13;
                    }
                    sub_144d9dab0(&g_149249610);
                }
            }
        }
        v17 = a1->f0x88_32;
        if (v17 != -1) {
            v18 = (struct s_140a974f0_50 *)sub_144f0eb80(v17, 0);
            if (v18 != NULL) {
                v19 = *(uint32_u *)(v18->f0xe0_64 + 24);
                if (a1->f0x98_32 != v19) {
                    a1->f0x98_32 = v19;
                    v20 = *(ptr_u *)&g_14924f9a0;
                    v21 = a1->f0x70_64;
                    v22 = a1->f0x88_32;
                    sub_140004b40(&g_149249610);
                    v23 = v20->f0x6044_32;
                    if (v23 != v20->f0x6040_32) {
                        v20->f0x6044_32 = v23 + 1;
                        v24 = (void *)v20 + ((uint64_t)v23 << 4);
                        *(uint32_u *)(v24 + 0x6048) = a2;
                        *(uint32_u *)(v24 + 0x604c) = v22;
                        *(uint64_u *)(v24 + 0x6050) = v21;
                    }
                    sub_144d9dab0(&g_149249610);
                }
            }
        }
        v25 = a1->f0x8c_32;
        if (v25 == -1) {
            return;
        }
        v26 = (struct s_140a974f0_53 *)sub_144f0eb80(v25, 0);
        if (v26 == NULL) {
            return;
        }
        v27 = *(uint32_u *)(v26->f0xe0_64 + 24);
        if (a1->f0x9c_32 == v27) {
            return;
        }
        v28 = v27;
    } else {
        if (v1 != -1) {
            v29 = (struct s_140a974f0_35 *)sub_144f0eb80(v1, 0);
            if (v29 != NULL) {
                a1->f0x90_32 = *(uint32_u *)(v29->f0xe0_64 + 24);
                v30 = *(ptr_u *)&g_14924f9a0;
                v31 = a1->f0x70_64;
                v32 = a1->f0x80_32;
                sub_140004b40(&g_149249610);
                v33 = v30->f0x6044_32;
                if (v33 != v30->f0x6040_32) {
                    v30->f0x6044_32 = v33 + 1;
                    v34 = (void *)v30 + ((uint64_t)v33 << 4);
                    *(uint32_u *)(v34 + 0x6048) = 1;
                    *(uint32_u *)(v34 + 0x604c) = v32;
                    *(uint64_u *)(v34 + 0x6050) = v31;
                }
                sub_144d9dab0(&g_149249610);
            }
        }
        v35 = a1->f0x84_32;
        if (v35 != -1) {
            v36 = (struct s_140a974f0_38 *)sub_144f0eb80(v35, 0);
            if (v36 != NULL) {
                a1->f0x94_32 = *(uint32_u *)(v36->f0xe0_64 + 24);
                v37 = *(ptr_u *)&g_14924f9a0;
                v38 = a1->f0x70_64;
                v39 = a1->f0x84_32;
                sub_140004b40(&g_149249610);
                v40 = v37->f0x6044_32;
                if (v40 != v37->f0x6040_32) {
                    v37->f0x6044_32 = v40 + 1;
                    v41 = (void *)v37 + ((uint64_t)v40 << 4);
                    *(uint32_u *)(v41 + 0x6048) = 1;
                    *(uint32_u *)(v41 + 0x604c) = v39;
                    *(uint64_u *)(v41 + 0x6050) = v38;
                }
                sub_144d9dab0(&g_149249610);
            }
        }
        v42 = a1->f0x88_32;
        if (v42 != -1) {
            v43 = (struct s_140a974f0_41 *)sub_144f0eb80(v42, 0);
            if (v43 != NULL) {
                a1->f0x98_32 = *(uint32_u *)(v43->f0xe0_64 + 24);
                v44 = *(ptr_u *)&g_14924f9a0;
                v45 = a1->f0x70_64;
                v46 = a1->f0x88_32;
                sub_140004b40(&g_149249610);
                v47 = v44->f0x6044_32;
                if (v47 != v44->f0x6040_32) {
                    v44->f0x6044_32 = v47 + 1;
                    v48 = (void *)v44 + ((uint64_t)v47 << 4);
                    *(uint32_u *)(v48 + 0x6048) = 1;
                    *(uint32_u *)(v48 + 0x604c) = v46;
                    *(uint64_u *)(v48 + 0x6050) = v45;
                }
                sub_144d9dab0(&g_149249610);
            }
        }
        v49 = a1->f0x8c_32;
        if (v49 == -1) {
            return;
        }
        v50 = (struct s_140a974f0_32 *)sub_144f0eb80(v49, 0);
        if (v50 == NULL) {
            return;
        }
        v28 = *(uint32_u *)(v50->f0xe0_64 + 24);
    }
    v52 = *(ptr_u *)&g_14924f9a0;
    a1->f0x9c_32 = v28;
    v51 = a1->f0x70_64;
    v53 = a1->f0x8c_32;
    sub_140004b40(&g_149249610);
    v54 = v52->f0x6044_32;
    if (v54 != v52->f0x6040_32) {
        v52->f0x6044_32 = v54 + 1;
        v55 = (void *)v52 + ((uint64_t)v54 << 4);
        *(uint32_u *)(v55 + 0x6048) = a2;
        *(uint32_u *)(v55 + 0x604c) = v53;
        *(uint64_u *)(v55 + 0x6050) = v51;
    }
    sub_144d9dab0(&g_149249610); return;
}

void sub_140a97960(struct s_140a97960_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1, v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = *(uint128_t *)((void *)a1 + 96);
    *(uint128_t *)&a1->f0x80_32 = v_eq32x4(xmm0, xmm0);
    local_48 = v1;
    v3 = (uint32_t)sub_145104670(&local_48);
    a1->f0x80_32 = v3;
    local_58 = v_shuffle32x4(v2, v1, 0, 5, 2, 3);
    v4 = (uint32_t)sub_145104670(&local_58);
    if (__builtin_expect(!!(v3 != v4), 0)) {
        a1->f0x84_32 = v4;
        v5 = 2;
    } else {
        v5 = 1;
    }
    local_68 = v2;
    v6 = sub_145104670(&local_68);
    v7 = (uint32_t)v5;
    v8 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a1 + 128 + (v8 << 2)) != (uint32_t)v6) goto continue_140a97a24;
        if ((uint32_t)v5 != (uint32_t)v8) break;
        v5 = (uint32_t)v5 + 1;
        *(uint32_u *)((void *)a1 + 128 + (v7 << 2)) = v6;
        v7 = v5;
        break;
    continue_140a97a24:
        v8 = v8 + 1;
        if (v7 == v8) {
            v5 = (uint32_t)v5 + 1;
            *(uint32_u *)((void *)a1 + 128 + (v7 << 2)) = v6;
            v7 = v5;
            break;
        }
    }
    local_78 = v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    v9 = sub_145104670(&local_78);
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a1 + 128 + (v10 << 2)) != (uint32_t)v9) goto continue_140a97a36;
        if ((uint32_t)v5 != (uint32_t)v10) break;
        *(uint32_u *)((void *)a1 + 128 + (v7 << 2)) = v9;
        return;
    continue_140a97a36:
        v10 = v10 + 1;
        if (v7 == v10) {
            *(uint32_u *)((void *)a1 + 128 + (v7 << 2)) = v9;
            return;
        }
    }
    return;
}

void sub_140a97a50(uint32_t a1)
{
    struct s_140a97a50_32 *v1, *v27;
    int32_t v2, v3, v24, v28, v29, v30;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v26, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v25;
    struct s_140a97a50_33 *v32;

    v1 = *(ptr_u *)&g_1491ad908;
    v2 = *(uint32_u *)&g_1491ad900;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1491ad908 = v4;
    *(uint32_u *)&g_1491ad900 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 112);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 112) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 80) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 48) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 32) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = v12 + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v24 = v3 - 1;
    v25 = (void *)(v4 + 16);
    v26 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v27 = v1;
    do {
        v28 = v27->f0x0_32;
        if (v28 == 0) goto continue_b24;
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = ((v30 >> 16) ^ v30) & v24;
        v32 = (struct s_140a97a50_33 *)(v4 + (v31 << 4));
        if (__builtin_expect(!!(v32->f0x0_32 != 0), 0)) {
            for (;;) {
                v31 = (uint32_t)(((v31 << 4) + (uint64_t)v25 - v4) >> 4) & v24;
                v32 = (struct s_140a97a50_33 *)(v4 + (v31 << 4));
                if (v32->f0x0_32 == 0) break;
            }
        }
        v32->f0x0_32 = v28;
        v32->f0x8_64 = v27->f0x8_64;
        v27->f0x0_32 = 0;
    continue_b24:
        v27 = (void *)v27 + 16;
    } while ((uint64_t)v27 != v26);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
