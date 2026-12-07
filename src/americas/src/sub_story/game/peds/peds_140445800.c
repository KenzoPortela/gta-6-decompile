#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/physics/physics_144e72a00.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/network/network_144f4f800.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"
#include "americas/src/sub_story/game/camera/camera_14527b400.h"
#include "americas/src/sub_story/game/renderer/renderer_145299450.h"
#include "americas/src/sub_story/game/scene/scene_14534dba0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0f60.h"

void sub_140445800(void)
{
    uint32_t v1, v4, v8, v10;
    uint64_t v2, v3, v5, v9, v11, v12;
    void *v6, *v7;

    v1 = *(uint32_u *)&g_14ab1a924;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        for (;;) {
            *(uint64_u *)(g_14ab1a930 + v3) = 64;
            v3 = v3 + 272;
            if (v2 == v3) break;
        }
    }
    *(uint32_u *)&g_14ab1a924 = 0;
    v4 = *(uint32_u *)&g_14ab2bb94;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (*(uint32_u *)&g_14ab1a920 < v4) {
            *(uint32_u *)&g_14ab1a920 = v4;
        }
        v5 = (uint64_t)v4 * 272;
        v6 = NULL;
        do {
            *(uint8_t *)(g_14ab1a92c + (uint64_t)v6) = *(uint8_t *)(g_14ab2bb9c + (uint64_t)v6);
            *(uint32_u *)(g_14ab1a928 + (uint64_t)v6) = *(uint32_u *)(g_14ab2bb98 + (uint64_t)v6);
            v7 = (void *)g_14ab1a930 + (uint64_t)v6;
            *(uint64_u *)v7 = 64;
            v8 = *(uint32_u *)(g_14ab2bba4 + (uint64_t)v6);
            if (v8 == 0) goto continue_b13;
            if (v8 > 64) {
                *(uint32_u *)v7 = v8;
            }
            memcpy((void *)&g_14ab1a938 + (uint64_t)v6, (void *)&g_14ab2bba8 + (uint64_t)v6, (uint64_t)v8 << 2);
            *(uint32_u *)(g_14ab1a934 + (uint64_t)v6) = v8;
        continue_b13:
            v6 = v6 + 272;
        } while (v5 != (uint64_t)v6);
        *(uint32_u *)&g_14ab1a924 = v4;
        v9 = v4;
    } else {
        v9 = 0;
    }
    sub_1404462a0(g_14ab1a928, g_14ab1a928 + v9 * 272, v9);
    v10 = *(uint32_u *)&g_14ab2bb94;
    if (v10 != 0) {
        v11 = (uint64_t)v10 * 272;
        v12 = 0;
        for (;;) {
            *(uint64_u *)(g_14ab2bba0 + v12) = 64;
            v12 = v12 + 272;
            if (v11 == v12) break;
        }
    }
    *(uint32_u *)&g_14ab2bb94 = 0;
    return;
}

void sub_140445990(struct s_140445990_0 *a1)
{
    struct s_140445990_32 *v1;
    uint64_t v2, v3, v31, v33;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint8_t v6;
    void *v8, *v11, *v14, *v27, *v32;
    uint128_t v12;

    v1 = (struct s_140445990_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x8_64 == 0 || (int16_t)v1->f0x14_16 < 0), 0)) {
        return;
    }
    sub_140004b40(&g_149188ba8);
    v2 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = *(uint32_u *)&g_149188bc8;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_149188bd0;
            v9 = v7 - 1;
            v10 = v5 & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v14 + (v16 << 4)) == (uint64_t)v1) {
                            v17 = v7 << 4;
                            v18 = v16 | (v10 << 4);
                            if (v18 == v17) {
                                sub_144d9dab0(&g_149188ba8); return;
                            }
                            v19 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    sub_144d9dab0(&g_149188ba8); return;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v17 != v19);
                            sub_144d9dab0(&g_149188ba8); return;
                        }
                        v21 = (v15 - 1) & v15;
                        if (v21 == 0) break;
                        v15 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v23 = *(uint32_u *)&g_149188bcc;
            if (v23 == v7 * 1392 / 100) {
                v24 = v23;
                goto continue_b23;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v11 + v25) = v6;
            *(uint32_u *)&g_149188bcc = *(uint32_u *)&g_149188bcc + 1;
            v26 = (v10 << 4) | v25;
            v27 = *(ptr_u *)&g_149188bd0;
            v28 = *(uint32_u *)&g_149188bc8 << 4;
            if (__builtin_expect(!!(v26 == v28), 1)) {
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
            v32 = (void *)(v31 + 24);
            *(ptr_u *)(v31 + 16) = v1;
            *(uint16_u *)v32 = 1;
            sub_144d9dab0(&g_149188ba8);
            v33 = sub_14523b600();
            VCALL(v1, 12)(v1, a1, v33, v32); return;
        }
        v24 = 0;
    continue_b23:
        sub_140447520(v24 << 1);
    }
}

void sub_140445c00(void)
{
    uint32_t v1, v6, v7, v11, v12, v14, v16, v17, v20, v44, v45, v46, v47;
    void *v2, *v8, *v18, *v21, *v24, *v25, *v26;
    uint64_t v3, v9, v10, v15, v19, v22, v23, v43;
    struct s_140445c00_32 *v4;
    struct s_140445c00_33 *v5;
    uint16_t v13;
    struct s_140445c00_34 *v27;
    struct s_140445c00_36 *v28;
    struct s_140445c00_38 *v29;
    struct s_140445c00_40 *v30;
    struct s_140445c00_42 *v31;
    struct s_140445c00_44 *v32;
    uint128_t v33, v34, v35, v36, v39, v40, v41, v42;
    struct s_140445c00_45 *v37;
    struct s_140445c00_47 *v38;
    int32_t v48, v49;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[61];

    v1 = *(uint32_u *)&g_14aaf6b38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf6b30;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14aaf6b88;
    *(uint128_u *)&local_d8[12] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint128_u *)&local_d8[44] = 0;
    *(uint8_t *)&local_d8[60] = 1;
    if ((uint8_t)sub_144db7900(v4, local_d8) != 0) {
        v5 = (struct s_140445c00_33 *)v4->f0x0_64;
        v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
        *(uint32_u *)&local_d8[12] = v6;
        *(uint32_u *)&local_d8[8] = v6;
    }
    v7 = *(uint32_u *)&g_14aaf6b38;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = *(ptr_u *)&g_14aaf6b30;
        v9 = *(uint64_u *)local_d8 + 32;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v8 + (v10 << 2));
            if (v11 != 0) break;
            v10 = v10 + 1;
            if (v7 == v10) goto L_b29;
        }
        v12 = (uint32_t)v10 << 5;
        if (!((v10 >> 26) & 1)) {
            v13 = *(uint16_u *)&g_14aaf4100;
            v14 = ctz32(v11) | v12;
            v15 = v7;
            for (;;) {
                v16 = v13;
                v17 = v14 - v16;
                if (__builtin_expect(!!(v14 >= v16), 1)) {
                    if (v17 >= *(uint16_u *)&g_14aaf4218) {
                        v18 = (void *)(v9 + ((uint64_t)v14 << 5));
                        *(uint64_u *)(v18 + 24) = 0xffff0101ffff0101;
                        v19 = *(uint64_u *)&g_14a943aa8;
                        v20 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v19) >> 5);
                        *(uint32_u *)v18 = v20;
                        *(uint32_u *)(v18 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v19) >> 5);
                        *(uint32_u *)(v18 + 8) = v20;
                        *(uint32_u *)(v18 + 12) = v20;
                        *(uint32_u *)(v18 + 16) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - v19) >> 5);
                        *(uint32_u *)(v18 + 20) = v20;
                        goto L_b21;
                    }
                    v21 = *(ptr_u *)&g_14aaf4210;
                    v22 = (uint64_t)v17 * 56;
                    v23 = v14;
                } else {
                    v23 = v14;
                    v21 = *(ptr_u *)&g_14aaf40f8;
                    v22 = v23 * 56;
                }
                v24 = v21 + v22;
                v25 = (void *)(v9 + (v23 << 5));
                v26 = v25 + 24;
                *(uint64_u *)v26 = 0xffff0101ffff0101;
                local_e8 = 0;
                v27 = (struct s_140445c00_34 *)sub_1404460f0(*(uint64_u *)(v24 + 8), *(uint64_u *)&g_14a92da38, &local_e8);
                *(uint32_u *)v25 = (uint32_t)((*(uint64_u *)(v27->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v28 = (struct s_140445c00_36 *)sub_1404460f0(*(uint64_u *)(v24 + 16), *(uint64_u *)&g_14a958678, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v25 + 4) = (uint32_t)((*(uint64_u *)(v28->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v29 = (struct s_140445c00_38 *)sub_1404460f0(*(uint64_u *)(v24 + 24), *(uint64_u *)&g_14a92da38, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v25 + 8) = (uint32_t)((*(uint64_u *)(v29->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v30 = (struct s_140445c00_40 *)sub_1404460f0(*(uint64_u *)(v24 + 32), *(uint64_u *)&g_14a92da38, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v25 + 12) = (uint32_t)((*(uint64_u *)(v30->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v31 = (struct s_140445c00_42 *)sub_1404460f0(*(uint64_u *)(v24 + 48), *(uint64_u *)&g_14a92da38, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v25 + 20) = (uint32_t)((*(uint64_u *)(v31->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v32 = (struct s_140445c00_44 *)local_e8;
                if (v32 != NULL) {
                    v33 = v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), (uint128_t)v32->f0x18_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v34 = v_fcmp_uge32x4(v33, 0) & v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v33);
                    v35 = v_ftosi_rtz32x4(v34);
                    v36 = v_shlv32x4(v35 | (v_ftosi_rtz32x4(v_fsub32x4(v34, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v35, 31)), 0x1800000010);
                    *(uint32_u *)v26 = (uint32_t)(v36 >> 32) | ((uint32_t)v36 | ((uint16_t)(v32->f0x14_32 << 8) | (uint32_t)v32->f0x10_8));
                }
                local_e0 = 0;
                v37 = (struct s_140445c00_45 *)sub_1404460f0(*(uint64_u *)(v24 + 40), *(uint64_u *)&g_149f361d0, &local_e0);
                *(uint32_u *)(v25 + 16) = (uint32_t)((*(uint64_u *)(v37->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v13 = *(uint16_u *)&g_14aaf4100;
                v38 = (struct s_140445c00_47 *)local_e0;
                if (v38 != NULL) {
                    v39 = v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), (uint128_t)v38->f0x18_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v40 = v_fcmp_uge32x4(v39, 0) & v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v39);
                    v41 = v_ftosi_rtz32x4(v40);
                    v42 = v_shlv32x4(v41 | (v_ftosi_rtz32x4(v_fsub32x4(v40, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v41, 31)), 0x1800000010);
                    *(uint32_u *)(v25 + 28) = (uint32_t)(v42 >> 32) | ((uint32_t)v42 | ((uint16_t)(v38->f0x14_32 << 8) | (uint32_t)v38->f0x10_8));
                }
                v8 = *(ptr_u *)&g_14aaf6b30;
                v15 = *(uint32_u *)&g_14aaf6b38;
            L_b21:
                v43 = v14 >> 5;
                v44 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v8 + (v43 << 2));
                if (__builtin_expect(!!(v44 == 0), 0)) {
                    v45 = v15 - 1;
                    for (;;) {
                        if (v45 == (uint32_t)v43) goto L_b29;
                        v43 = (uint32_t)v43 + 1;
                        v46 = *(uint32_u *)(v8 + (v43 << 2));
                        if (__builtin_expect(!!(v46 != 0), 1)) {
                            v47 = v46;
                            break;
                        }
                    }
                } else {
                    v47 = v44;
                }
                v48 = (uint32_t)v43 << 5;
                v49 = ctz32(v47) | v48;
                if (v49 >= *(int32_u *)&g_14aaf6b3c) break;
                if (v48 <= -1) break;
                v14 = v49;
            }
        }
    }
L_b29:
    sub_144e8abd0(local_d8);
    if (*(uint32_u *)&g_14aaf6b3c != 0) {
        memset(*(uint64_u *)&g_14aaf6b30, 0, (uint64_t)*(uint32_u *)&g_14aaf6b38 << 2);
    }
    return;
}

void *sub_1404460f0(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_140134770(a1, a3);
    return (void *)(v1 == 0 ? a2 : v1);
}

uint64_t sub_140446110(struct s_140446110_0 *a1, struct s_140051bc0_1 *a2, struct s_140446110_2 *a3, void *a4)
{
    struct s_140446110_32 *v1;
    uint32_t v2, v5, v7, v15, v16;
    uint8_t v3;
    void *v4, *v12, *v19;
    uint16_t v6, v10, v14, v18;
    uint64_t v8, v11, v20;
    struct s_140446110_34 *v9;
    struct s_140446110_35 *v13;
    struct s_140446110_36 *v17;
    struct s_140446110_37 *v21;

    sub_144e72b90(a1, a2, a3, a4);
    v1 = (struct s_140446110_32 *)sub_144e258f0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((v1->f0x1c_8 & 4) == 0) {
        return (uint64_t)v1;
    }
    v2 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3->f0x8_32) - 3;
    if (v2 > 6) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146472438 + ((uint64_t)v2 << 2));
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint32_t)1 << (v3 & 0x1f);
    v6 = *(uint16_u *)a4;
    v7 = ctz32((uint32_t)v6 & 0x1f);
    if (v7 == 0) {
        v1 = (struct s_140446110_32 *)(uint64_t)v6;
    } else {
        v8 = v7;
        for (;;) {
            v9 = *(ptr_u *)(v4 + (v8 << 3) + 80);
            v10 = v9->f0x8_16;
            if (v10 == 0) {
                v11 = v10;
                goto continue_b13;
            }
            v12 = (void *)v9->f0x0_64;
            v11 = (uint64_t)v10 + 1;
            do {
                v13 = *(ptr_u *)(v12 + (v11 << 3) - 16);
                if ((v5 & v13->f0x34_8) != 0 && (v13->f0x14_16 != 0 || (v13->f0x35_8 & 1) != 0)) {
                    v14 = 0;
                    goto break_b16;
                }
                v11 = v11 - 1;
            } while (v11 > 1);
        continue_b13:
            v8 = v8 - 1;
            if ((uint16_t)v8 == 0) {
                v8 = 0;
                v14 = 0x4000;
                break;
            }
        }
    break_b16:
        if ((uint16_t)v8 == (uint16_t)v7) {
            v1 = (struct s_140446110_32 *)(uint64_t)v6;
        } else {
            v15 = v14 | ((uint32_t)v6 & 0xffff8000) | (uint8_t)((uint32_t)1 << ((uint8_t)v8 & 0x1f)) | 0x1fe0;
            *(uint16_u *)a4 = v15;
            v1 = (struct s_140446110_32 *)(uint64_t)v15;
        }
    }
    if (!(((uint64_t)v1 >> 13) & 1)) {
        return (uint64_t)v1;
    }
    v16 = (uint32_t)(uint64_t)v1 & 0x1f;
    v17 = *(ptr_u *)(v4 + ((uint64_t)ctz32(v16) << 3) + 88);
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        v1 = (struct s_140446110_32 *)(((uint32_t)(uint64_t)v1 & 0xffff8000) + (uint64_t)(-v16 & v16) + 8160);
        *(uint16_u *)a4 = (uint16_t)(uint64_t)v1;
        return (uint64_t)v1;
    }
    v19 = (void *)v17->f0x0_64;
    v20 = (uint64_t)v18 + 1;
    do {
        v21 = *(ptr_u *)(v19 + (v20 << 3) - 16);
        if ((v5 & v21->f0x34_8) != 0 && (v21->f0x14_16 != 0 || (v21->f0x35_8 & 1) != 0)) {
            return (uint64_t)v1;
        }
        v20 = v20 - 1;
    } while (v20 > 1);
    v1 = (struct s_140446110_32 *)(((uint32_t)(uint64_t)v1 & 0xffff8000) + (uint64_t)(-v16 & v16) + 8160);
    *(uint16_u *)a4 = (uint16_t)(uint64_t)v1;
    return (uint64_t)v1;
}

void sub_1404462a0(struct s_1404462a0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v14, v17, v32, v34, v39, v44, v53, v55, v58;
    void *v2, *v3, *v8, *v9, *v12, *v13, *v18, *v19, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v40, *v41, *v42, *v43, *v46, *v47, *v49, *v50, *v54, *v57, *v60, *v64;
    struct s_1404462a0_0 *v4, *v51, *v52, *v61, *v62, *v66;
    int64_t v7, v10, v11, v15, v16, v23, v33, v35, v36, v37, v38, v45;
    struct s_1404462a0_32 *v20;
    struct s_1404462a0_33 *v21;
    uint8_t v48, v56, v59;
    uint32_t v63, v65;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[256];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 8975), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                sub_1439e32d0(local_150, a1, a2);
                v3 = *(ptr_u *)local_150;
                v4 = *(ptr_u *)local_148;
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_1404462a0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1404462a0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 8975) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xf0f0f0f0f0f0f0f1;
        v6 = v5 - 1;
        *(uint64_u *)local_178 = v6;
        v8 = (void *)a1 + v6 * 272;
        v7 = v6 >> 1;
        local_158 = (uint64_t)v8 + 8;
        *(ptr_u *)local_170 = v8;
        v9 = (void *)a1 + v7 * 272;
        local_160 = (uint64_t)v9;
        local_168 = (uint64_t)v9 + 8;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 272;
            *(uint8_t *)&local_150[4] = *(uint8_t *)(v12 + 4);
            *(uint32_u *)local_150 = *(uint32_u *)v12;
            *(uint64_u *)local_148 = 64;
            v13 = v12 + 8;
            v14 = *(uint64_u *)v13;
            if ((((uint32_t)v14 > 64) | ((uint32_t)(v14 >> 32) == 0)) == 0) {
                if ((uint32_t)(v14 >> 32) >= 65) {
                    *(uint32_u *)local_148 = (uint32_t)(v14 >> 32);
                }
                memcpy(local_140, v12 + 16, (uint64_t)(uint32_t)(v14 >> 32) << 2);
                v14 = *(uint64_u *)v13;
            }
            *(uint64_u *)local_148 = v14;
            *(uint64_u *)v13 = 64;
            if (v10 > v7) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    if (*(uint8_t *)((void *)a1 + v16 * 544 + 548) >= *(uint8_t *)((void *)a1 + v15 * 272 + 4)) {
                        v15 = v17 + 2;
                    }
                    v18 = (void *)a1 + v15 * 272;
                    v19 = (void *)a1 + v16 * 272;
                    *(uint8_t *)(v19 + 4) = *(uint8_t *)(v18 + 4);
                    *(uint32_u *)v19 = *(uint32_u *)v18;
                    sub_1456c0f60(v19 + 8, v18 + 8);
                    v16 = v15;
                } while (v16 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v15 == v7), 1)) {
                v20 = *(ptr_u *)local_170;
                v21 = (struct s_1404462a0_33 *)local_160;
                v21->f0x4_8 = v20->f0x4_8;
                v22 = (void *)local_168;
                v21->f0x0_32 = v20->f0x0_32;
                sub_1456c0f60(v22, local_158);
                v15 = *(uint64_u *)local_178;
            }
            if (__builtin_expect(!!(v15 >= v10), 0)) {
                for (;;) {
                    v23 = (v15 - 1) >> 1;
                    v24 = (void *)a1 + v23 * 272;
                    v25 = v24 + 4;
                    if (*(uint8_t *)v25 >= *(uint8_t *)&local_150[4]) break;
                    v26 = (void *)a1 + v15 * 272;
                    *(uint8_t *)(v26 + 4) = *(uint8_t *)v25;
                    *(uint32_u *)v26 = *(uint32_u *)v24;
                    ((void * (*)(FD_ANYARGS))sub_1456c0f60)(v26 + 8, v24 + 8, __noarg);
                    if (__builtin_expect(!!(v23 < v10), 1)) {
                        v15 = v23;
                        goto continue_b44;
                    }
                    v15 = v23;
                }
            }
        continue_b44:
            v27 = (void *)a1 + v15 * 272;
            *(uint8_t *)(v27 + 4) = *(uint8_t *)&local_150[4];
            *(uint32_u *)v27 = *(uint32_u *)local_150;
            sub_1456c0f60(v27 + 8, local_148);
            if (__builtin_expect(!!(v10 > 1), 0)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 273) {
            return;
        }
        v28 = (void *)a1 + 8;
        do {
            v29 = a2 - 268;
            *(uint8_t *)&local_150[4] = *(uint8_t *)v29;
            v30 = a2 - 272;
            *(uint32_u *)local_150 = *(uint32_u *)v30;
            *(uint64_u *)local_148 = 64;
            v31 = a2 - 264;
            v32 = *(uint64_u *)v31;
            if ((((uint32_t)v32 > 64) | ((uint32_t)(v32 >> 32) == 0)) == 0) {
                if ((uint32_t)(v32 >> 32) >= 65) {
                    *(uint32_u *)local_148 = (uint32_t)(v32 >> 32);
                }
                memcpy(local_140, a2 - 256, (uint64_t)(uint32_t)(v32 >> 32) << 2);
                v32 = *(uint64_u *)v31;
            }
            *(uint64_u *)local_148 = v32;
            *(uint64_u *)v31 = 64;
            *(uint8_t *)v29 = a1->f0x4_8;
            *(uint32_u *)v30 = a1->f0x0_32;
            sub_1456c0f60(v31, v28);
            v33 = (uint64_t)v30 - (uint64_t)a1;
            v34 = (v33 >> 4) * -1085102592571150095;
            v35 = v34 - 1;
            v36 = v35 >> 1;
            if (v36 < 1) {
                v37 = 0;
            } else {
                v38 = 0;
                do {
                    v39 = v38 << 1;
                    v37 = v39 + 1;
                    if (*(uint8_t *)((void *)a1 + v38 * 544 + 548) >= *(uint8_t *)((void *)a1 + v37 * 272 + 4)) {
                        v37 = v39 + 2;
                    }
                    v40 = (void *)a1 + v37 * 272;
                    v41 = (void *)a1 + v38 * 272;
                    *(uint8_t *)(v41 + 4) = *(uint8_t *)(v40 + 4);
                    *(uint32_u *)v41 = *(uint32_u *)v40;
                    sub_1456c0f60(v41 + 8, v40 + 8);
                    v38 = v37;
                } while (v38 < v36);
            }
            if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                v42 = (void *)a1 + v35 * 272;
                v43 = (void *)a1 + v36 * 272;
                *(uint8_t *)(v43 + 4) = *(uint8_t *)(v42 + 4);
                *(uint32_u *)v43 = *(uint32_u *)v42;
                sub_1456c0f60(v43 + 8, v42 + 8);
                v37 = v35;
            }
            if (v37 < 1) goto continue_b68;
            for (;;) {
                v44 = v37 - 1;
                v45 = v44 >> 1;
                v46 = (void *)a1 + v45 * 272;
                v47 = v46 + 4;
                if (*(uint8_t *)v47 >= *(uint8_t *)&local_150[4]) break;
                v48 = *(uint8_t *)v47;
                v49 = (void *)a1 + v37 * 272;
                *(uint8_t *)(v49 + 4) = v48;
                *(uint32_u *)v49 = *(uint32_u *)v46;
                ((void * (*)(FD_ANYARGS))sub_1456c0f60)(v49 + 8, v46 + 8, v48);
                if (v44 <= 1) {
                    v37 = 0;
                    break;
                }
                v37 = v45;
            }
        continue_b68:
            v50 = (void *)a1 + v37 * 272;
            *(uint8_t *)(v50 + 4) = *(uint8_t *)&local_150[4];
            *(uint32_u *)v50 = *(uint32_u *)local_150;
            sub_1456c0f60(v50 + 8, local_148);
            a2 = v30;
        } while (v33 > 272);
        return;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v51 = (void *)a1 + 272;
    if (__builtin_expect(!!(v51 == a2), 1)) {
        return;
    }
    v52 = a1;
    v53 = 0xfffffffffffffef0;
    v54 = (void *)a1 + 280;
    for (;;) {
        *(uint8_t *)&local_150[4] = v51->f0x4_8;
        *(uint32_u *)local_150 = v51->f0x0_32;
        v55 = v52->f0x118_64;
        if ((uint32_t)(v55 >> 32) != 0 && (uint32_t)v55 <= 64) {
            memcpy(local_140, (void *)v52 + 288, (uint64_t)(uint32_t)(v55 >> 32) << 2);
            v55 = v52->f0x118_64;
        }
        *(uint64_u *)local_148 = v55;
        v52->f0x118_64 = 64;
        v56 = *(uint8_t *)&local_150[4];
        if (v56 < a1->f0x4_8) {
            v57 = v54;
            v58 = v53;
            do {
                v59 = *(uint8_t *)(v57 - 276);
                v60 = v57 - 272;
                *(ptr_u *)local_178 = v60;
                *(uint8_t *)(v57 - 4) = v59;
                *(uint32_u *)(v57 - 8) = *(uint32_u *)(v57 - 280);
                sub_1456c0f60(v57, v60);
                v57 = *(ptr_u *)local_178;
                v58 = v58 + 272;
            } while (v58 != 0);
            v61 = a1;
        } else if (v56 < *(uint8_t *)((void *)v51 - 268)) {
            v62 = v51;
            for (;;) {
                v62->f0x4_8 = *(uint8_t *)((void *)v62 - 268);
                v61 = (void *)v62 - 272;
                v62->f0x0_32 = v61->f0x0_32;
                v62->f0x8_64 = 64;
                v63 = *(uint32_u *)((void *)v62 - 260);
                v64 = (void *)v62 - 264;
                v65 = *(uint32_u *)v64;
                *(uint64_u *)local_178 = v63;
                *(uint32_u *)local_170 = v65;
                if (((v65 > 64) | (v63 == 0)) == 0) {
                    if (*(uint32_u *)local_178 >= 65) {
                        v62->f0x8_32 = *(uint64_u *)local_178;
                    }
                    memcpy((void *)v62 + 16, (void *)v62 - 256, *(uint64_u *)local_178 << 2);
                }
                v62->f0x8_32 = *(uint32_u *)local_170;
                v62->f0xc_32 = *(uint64_u *)local_178;
                *(uint64_u *)v64 = 64;
                if (*(uint8_t *)&local_150[4] >= *(uint8_t *)((void *)v62 - 540)) break;
                v62 = v61;
            }
        } else {
            v61 = v51;
        }
        v61->f0x4_8 = *(uint8_t *)&local_150[4];
        v61->f0x0_32 = *(uint32_u *)local_150;
        sub_1456c0f60((void *)v61 + 8, local_148);
        v66 = (void *)v51 + 272;
        v54 = v54 + 272;
        v53 = v53 - 272;
        if (v66 == a2) {
            return;
        }
        v52 = v51;
        v51 = v66;
    }
}

void sub_140446940(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v10, v12, v14, v17, v27, v28, v32, v33, v38, v39, v40, v41, v42, v43,
        v44, v48, v49, v50, v57, v61, v62, v65, v70, v72, v74, v82, v83, v85, v106;
    uint32_t v2, v8, v16, v19, v20, v21, v22, v29, v30, v31, v36, v37, v45, v46, v47, v53, v58, v64, v66,
        v78, v80, v105, v107;
    struct s_140446940_32 *v7;
    uint16_t v9, v56, v73;
    void *v11, *v13, *v23, *v24, *v26, *v34, *v35, *v51, *v67, *v69, *v75, *v76, *v81, *v84;
    struct s_140446940_33 *v15;
    struct s_140446940_34 *v18;
    int8_t v25, v63, v68, v79;
    struct s_140446940_35 *v52;
    struct s_140446940_36 *v54;
    struct s_140446940_37 *v55;
    struct s_140446940_38 *v59;
    struct s_140446940_39 *v60;
    struct s_140446940_45 *v71;
    struct s_14534dba0_0 *v77;
    struct s_140446940_46 *v86;
    struct s_140446940_47 *v87;
    uint128_t v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    uint8_t local_2cf8[8];
    uint8_t local_2cf0[120];
    uint8_t local_2c78[5008];
    uint8_t local_18e8[6144];
    uint8_t local_e8[112];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(uint128_u *)&g_14ab1a708 = 0;
    if (__builtin_expect(!!(*(uint32_u *)&g_14aaf6bd4 == 0), 1)) {
        return;
    }
    v1 = sub_144e333d0(*(uint32_u *)&g_14aaf6bd4 * 56, 4, 1, 1);
    v2 = *(uint32_u *)&g_14aaf6bd4;
    if (*(uint64_u *)&g_14ab1a710 == 0) {
        *(uint64_u *)&g_14ab1a710 = v1;
    }
    *(uint32_u *)&g_14ab1a708 = v2;
    *(uint64_u *)local_2cf8 = 256;
    *(uint64_u *)&local_2c78[5000] = 256;
    v3 = 8;
    do {
        *(uint64_u *)(local_2c78 + v3 + 5000) = 0;
        v3 = v3 + 24;
    } while ((uint32_t)v3 != 6152);
    if (*(uint32_u *)&g_14aaf6bd4 != 0) {
        *(uint64_u *)&local_e8[104] = 0;
        v4 = 0;
        v5 = (uint64_t)local_2cf8;
        for (;;) {
            v6 = v4 << 2;
            v7 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)*(uint8_t *)(g_14aaf6bd9 + v6) << 3));
            v8 = v7->f0x1414_32;
            if (v8 != 0) {
                v9 = *(uint16_u *)(g_14aaf6bda + v6);
                v10 = (uint64_t)v8 << 1;
                v11 = (void *)v7 + 5144;
                v12 = 5144;
                for (;;) {
                    v13 = (void *)v7 + v12;
                    if (*(uint16_u *)v13 == v9) break;
                    if (v12 - v10 == 5142) goto L_b17;
                    v12 = v12 + 2;
                }
                v14 = (uint64_t)v13 - (uint64_t)v11;
                if (__builtin_expect(!!((~v14 & 0x1fffffffe) != 0), 1)) {
                    v15 = (struct s_140446940_33 *)sub_144ef6cc0(*(uint16_u *)(v11 + (v14 & 0x1fffffffe)));
                    if (*(uint8_t *)(g_14aaf6bd8 + v6) == 0) {
                        v15->f0x80_8 = v15->f0x80_8 & 0xef;
                    } else {
                        v16 = v7->f0x140c_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 != 0x1ffff) {
                            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                            if (v18 == NULL) {
                                v15->f0x80_8 = v15->f0x80_8 & 0xef;
                            } else {
                                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                v20 = (v19 >> 17) & 0x3ff;
                                if (v20 != v16 >> 22) {
                                    v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                } else {
                                    v21 = v18->f0x30_32;
                                    v22 = v19 & v21;
                                    if (v22 != v21) {
                                        v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                    } else {
                                        v23 = (void *)v18->f0x0_64;
                                        if (v23 == NULL) {
                                            v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                        } else {
                                            v24 = v23 + (uint32_t)v17 * v18->f0x8_32;
                                            v25 = *(uint8_t *)(v24 + 48);
                                            *(ptr_u *)&local_e8[64] = v24;
                                            if (v25 != 3) {
                                                *(uint64_u *)&local_e8[88] = 0;
                                            } else {
                                                v26 = *(ptr_u *)(v24 + 40);
                                                if (__builtin_expect(!!(v26 == NULL), 0)) {
                                                    v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                                    goto L_b17;
                                                }
                                                *(uint64_u *)&local_e8[88] = VCALL(v26, 35)(v26, v24, v22, v20);
                                            }
                                            if ((int32_t)v7->f0x1400_32 < 1) {
                                                v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                                *(uint64_u *)&local_e8[104] = 0;
                                            } else {
                                                *(uint64_u *)&local_e8[96] = v4;
                                                v27 = (((uint64_t)v7 >> 33) ^ (uint64_t)v7) * 0xff51afd7ed558ccd;
                                                v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                                                v29 = (uint32_t)(v28 >> 33) ^ (uint32_t)v28;
                                                v30 = *(uint32_u *)&local_2c78[5000];
                                                if (v30 == 0) break;
                                                v31 = v30 - 1;
                                                v32 = v31 & v29;
                                                v33 = (uint64_t)local_18e8 + v32 * 24;
                                                v34 = *(ptr_u *)v33;
                                                if (v34 != v7) {
                                                    if (__builtin_expect(!!(v34 != NULL), 0)) {
                                                        for (;;) {
                                                            v32 = v31 & ((uint32_t)(((uint64_t)local_2c78 + v32 * 24 + 5000 - (uint64_t)local_18e8 + 32) >> 3) * 0xaaaaaaab);
                                                            v33 = (uint64_t)local_18e8 + v32 * 24;
                                                            v35 = *(ptr_u *)v33;
                                                            if (v35 == v7) goto L_b90;
                                                            if (v35 == NULL) {
                                                                v4 = *(uint64_u *)&local_e8[96];
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    v36 = *(uint32_u *)&local_2c78[5004];
                                                    if (v36 == v30 * 75 / 100) break;
                                                    v37 = v36 + 1;
                                                    *(ptr_u *)v33 = v7;
                                                    *(uint32_u *)&local_2c78[5004] = v37;
                                                    v38 = v37;
                                                    for (;;) {
                                                        if (v30 == (uint32_t)v32) {
                                                            v39 = v30;
                                                            break;
                                                        }
                                                        v39 = (uint32_t)v32;
                                                        v38 = v39 * 3;
                                                        if (*(uint64_u *)(local_18e8 + v39 * 24) != 0) break;
                                                        v32 = (uint32_t)v32 + 1;
                                                    }
                                                    v40 = (uint32_t)v39;
                                                    v41 = (uint64_t)local_18e8 + v40 * 24;
                                                    v42 = v41 + 8;
                                                    *(uint128_u *)v42 = 0;
                                                    v43 = (int64_t)(int32_t)v7->f0x1400_32 << 2;
                                                    v44 = (v43 + 15) & 0xfffffffffffffff0;
                                                    __chkstk();
                                                    v5 = v5 - v44;
                                                    memset(v5, (v38 & 0xffffffffffffff00) | 255, v43);
                                                    v45 = v7->f0x1400_32;
                                                    *(uint64_u *)(v41 + 16) = v5;
                                                    *(uint32_u *)v42 = v45;
                                                    *(uint32_u *)(v41 + 12) = v45;
                                                    v46 = v45;
                                                    goto L_b37;
                                                }
                                                for (;;) {
                                                L_b90:
                                                    if (v30 == (uint32_t)v32) {
                                                        v47 = v30;
                                                        break;
                                                    }
                                                    v48 = (uint32_t)v32;
                                                    if (*(uint64_u *)(local_18e8 + v48 * 24) == 0) goto continue_140447307;
                                                    v46 = v7->f0x1400_32;
                                                    v40 = (uint32_t)v48;
                                                    v4 = *(uint64_u *)&local_e8[96];
                                                    goto L_b37;
                                                continue_140447307:
                                                    v32 = (uint32_t)v32 + 1;
                                                }
                                                v46 = v7->f0x1400_32;
                                                v40 = v47;
                                                v4 = *(uint64_u *)&local_e8[96];
                                            L_b37:
                                                if (v46 == 0) {
                                                    v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                                    *(uint64_u *)&local_e8[104] = 0;
                                                } else {
                                                    *(ptr_u *)&local_e8[72] = v15;
                                                    *(ptr_u *)&local_e8[48] = (void *)local_18e8 + v40 * 24 + 16;
                                                    v49 = 0;
                                                    v50 = 0;
                                                    do {
                                                        if (!((v15->f0x250_64 >> (v49 & 0x3f)) & 1)) goto continue_b40;
                                                        v51 = (void *)v7 + (int64_t)(int32_t)v49 * 40;
                                                        if ((*(uint8_t *)(v51 + 32) & 1) != 0) goto continue_b40;
                                                        v52 = *(ptr_u *)v51;
                                                        if (v52 == NULL) goto continue_b40;
                                                        v53 = *(uint32_u *)(v51 + 8);
                                                        *(ptr_u *)&local_e8[16] = v51;
                                                        if ((uint8_t)sub_145299450(*(uint64_u *)&local_e8[64], v53) == 0) goto continue_b40;
                                                        v54 = (struct s_140446940_36 *)v52->f0x50_64;
                                                        if (v54 == NULL) goto continue_b40;
                                                        if (v54->f0x8_16 == 0) goto continue_b40;
                                                        v55 = *(ptr_u *)v54->f0x0_64;
                                                        if (v55 == NULL) goto continue_b40;
                                                        v56 = v55->f0x36_16;
                                                        *(uint64_u *)&local_e8[32] = v56;
                                                        if (v56 == 0) {
                                                            v15 = *(ptr_u *)&local_e8[72];
                                                            v4 = *(uint64_u *)&local_e8[96];
                                                        } else {
                                                            *(uint64_u *)&local_e8[104] = v50;
                                                            *(ptr_u *)&local_e8[24] = v55;
                                                            *(uint64_u *)&local_e8[40] = (uint32_t)v50;
                                                            v57 = 0;
                                                            for (;;) {
                                                                v58 = *(uint64_u *)&local_e8[40] + v57;
                                                                if (v58 == 256) break;
                                                                v59 = *(ptr_u *)(v55->f0x8_64 + (v57 << 3));
                                                                v60 = (struct s_140446940_39 *)v59->f0x40_64;
                                                                if (__builtin_expect(!!((uint8_t)sub_144d9db40(v60) == 0), 1)) {
                                                                    v61 = *(uint64_u *)(*(uint64_u *)(v59->f0x10_64 + 40) + 24);
                                                                    v62 = *(uint64_u *)&g_14a943aa0;
                                                                    v63 = 0;
                                                                    v64 = 0;
                                                                } else {
                                                                    v61 = *(uint64_u *)(*(uint64_u *)(v60->f0x0_64 + 40) + 24);
                                                                    v62 = *(uint64_u *)&g_14a943aa0;
                                                                    v63 = v60->f0xc_8 >> 7;
                                                                    v64 = 0x10000;
                                                                }
                                                                v65 = (uint64_t)local_2cf0 + (uint64_t)v58 * 20;
                                                                *(uint32_u *)v65 = (uint32_t)((v61 - v62) >> 5);
                                                                *(uint32_u *)(v65 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v59->f0x8_64 + 40) + 24) - v62) >> 5);
                                                                if (v60 == NULL) {
                                                                    v66 = *(uint32_u *)(v59->f0x10_64 + 8);
                                                                } else {
                                                                    v66 = (v60->f0xa_32 & 0x7fffff) * 3;
                                                                }
                                                                v67 = *(ptr_u *)&local_e8[48];
                                                                *(uint32_u *)(v65 + 8) = v66 / 3;
                                                                v68 = *(uint8_t *)(*(uint64_u *)&local_e8[16] + 36);
                                                                v69 = (void *)(*(uint64_u *)v67 + ((uint64_t)(uint32_t)v49 << 2));
                                                                v70 = *(uint64_u *)&local_e8[88];
                                                                *(uint32_u *)(v65 + 16) = ((uint32_t)v63 << 17) | v64 | v68;
                                                                if (v70 == 0 || *(uint32_u *)v69 != -1) goto continue_b57;
                                                                v71 = *(ptr_u *)&local_e8[88];
                                                                v72 = sub_14527b400(v71->f0x90_64, v68, (*(uint8_t *)(v71->f0x10_64 + ((uint32_t)v68 << 4) + 10) & 0x12) == 16);
                                                                if (v72 == 0) goto continue_b57;
                                                                v73 = *(uint16_u *)v72;
                                                                *(uint32_u *)&local_e8[84] = v73;
                                                                if (v73 == 0) goto continue_b57;
                                                                v74 = sub_144e33370(*(uint32_u *)&local_e8[84], v69);
                                                                *(uint64_u *)&local_e8[56] = v74;
                                                                if (v74 != 0) {
                                                                    v75 = *(ptr_u *)&local_e8[64];
                                                                    v76 = (void *)(v72 + 2);
                                                                    v77 = (struct s_14534dba0_0 *)VCALL(v75, 21)(v75);
                                                                    sub_14534dba0(v77, *(uint64_u *)&local_e8[56], *(uint32_u *)&local_e8[84], v76);
                                                                }
                                                            continue_b57:
                                                                v57 = v57 + 1;
                                                                *(uint32_u *)(v65 + 12) = *(uint32_u *)v69;
                                                                if (*(uint64_u *)&local_e8[32] == v57) {
                                                                    v50 = (uint32_t)*(uint64_u *)&local_e8[104] + (uint32_t)v57;
                                                                    v15 = *(ptr_u *)&local_e8[72];
                                                                    v4 = *(uint64_u *)&local_e8[96];
                                                                    goto continue_b40;
                                                                }
                                                                v55 = *(ptr_u *)&local_e8[24];
                                                            }
                                                            v50 = 256;
                                                            v15 = *(ptr_u *)&local_e8[72];
                                                            v4 = *(uint64_u *)&local_e8[96];
                                                        }
                                                    continue_b40:
                                                        v78 = (uint32_t)v49 + 1;
                                                        v49 = v78;
                                                    } while (v78 < v7->f0x1400_32);
                                                    v79 = v15->f0x80_8;
                                                    *(uint64_u *)&local_e8[104] = v50;
                                                    v15->f0x80_8 = (v79 & 0xef) | (((uint32_t)v50 != 0) << 4);
                                                    if ((uint32_t)v50 == 0) {
                                                        *(uint64_u *)&local_e8[104] = 0;
                                                    } else {
                                                        v80 = *(uint32_u *)&g_14ab1a70c;
                                                        v81 = *(ptr_u *)&g_14ab1a710;
                                                        *(uint32_u *)&g_14ab1a70c = v80 + 1;
                                                        v82 = (uint64_t)v80 * 56 + (uint64_t)v81;
                                                        if (v81 != NULL) {
                                                            *(uint64_u *)v82 = 0;
                                                            *(uint32_u *)(v82 + 8) = 0;
                                                            *(uint128_u *)(v82 + 32) = 0;
                                                            *(uint64_u *)(v82 + 48) = 0;
                                                        }
                                                        v83 = *(uint64_u *)&local_e8[104];
                                                        v84 = (void *)sub_144e333d0((uint32_t)(v83 << 2) * 5, 6, 1, 1);
                                                        v85 = (uint32_t)v83;
                                                        *(ptr_u *)&local_e8[88] = v84;
                                                        memcpy(v84, local_2cf0, (v85 << 2) + (v85 << 4));
                                                        *(uint128_t *)local_e8 = *(uint128_t *)v15;
                                                        v86 = *(ptr_u *)&local_e8[64];
                                                        sub_140447330(v15, v86, local_e8);
                                                        v87 = (struct s_140446940_47 *)sub_14523b630(v86->f0x9c_32);
                                                        v88 = *(uint128_t *)local_e8;
                                                        if (v87 != NULL) {
                                                            v89 = *(uint128_t *)((void *)v87 + 800);
                                                            v90 = *(uint128_t *)((void *)v87 + 832);
                                                            v91 = *(uint128_t *)((void *)v87 + 816);
                                                            v92 = v_shuffle32x4(v89, v90, 0, 4, 1, 5);
                                                            v93 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
                                                            v94 = v87->f0x354_32;
                                                            v95 = v_shuffle32x4(v_shuffle32x4(v89, v90, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                            v96 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
                                                            v97 = v_shuffle32x4(v92, v93, 2, 6, 3, 7);
                                                            v98 = v87->f0x350_32;
                                                            v99 = v87->f0x358_32;
                                                            v100 = (uint32_t)v88;
                                                            v88 = v_fmuladd32x4(v95, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v98, v98, 0, 0, 0, 0))))))));
                                                        }
                                                        *(uint64_u *)v82 = v88;
                                                        *(uint32_u *)(v82 + 8) = (uint32_t)(v88 >> 64);
                                                        *(uint32_u *)(v82 + 12) = v15->f0xc_32;
                                                        *(uint32_u *)(v82 + 16) = *(uint8_t *)(sub_14527b310(v7->f0x140c_32) + 16);
                                                        *(uint32_u *)(v82 + 20) = v15->f0x82_8;
                                                        *(uint32_u *)(v82 + 24) = (uint32_t)sub_144da2350(sub_144da8e10(*(uint64_u *)&local_e8[88]));
                                                        *(uint32_u *)(v82 + 28) = *(uint64_u *)&local_e8[104];
                                                        v101 = *(uint128_t *)((void *)v7 + 5808);
                                                        v102 = v_fsub32x4(*(uint128_t *)((void *)v7 + 5824), v101);
                                                        v103 = rcpps(v102);
                                                        v104 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103);
                                                        *(uint128_u *)(v82 + 32) = v_shuffle32x4(v101, v104, 0, 1, 2, 4);
                                                        *(uint64_u *)(v82 + 48) = v_shuffle32x4(v104, v104, 1, 2, 6, 7);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v15->f0x80_8 = v15->f0x80_8 & 0xef;
                        }
                    }
                }
            }
        L_b17:
            v4 = v4 + 1;
            if (v4 < *(uint32_u *)&g_14aaf6bd4) continue;
            v105 = *(uint32_u *)&local_2c78[5004];
            *(uint32_u *)&local_2cf8[4] = *(uint64_u *)&local_e8[104];
            *(uint32_u *)&g_14aaf6bd4 = 0;
            if (v105 == 0) {
                return;
            }
            v106 = (uint64_t)local_18e8;
            v107 = v105;
            do {
                if (__builtin_expect(!!(*(uint64_u *)v106 != 0), 0)) {
                    *(uint128_u *)v106 = 0;
                    *(uint64_u *)(v106 + 16) = 0;
                    v107 = v107 - 1;
                }
                v106 = v106 + 24;
            } while (v107 != 0);
            return;
        }
        __trap("bp");
    }
    *(uint32_u *)&local_2cf8[4] = 0;
    (void)(atomic_xchg32((uint64_t)&g_14aaf6bd4, 0));
    return;
}

void sub_140447330(struct s_140447330_0 *a1, struct s_140447330_1 *a2, void *a3)
{
    struct s_144ec0a70_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)a1;
    } else {
        v1 = (struct s_144ec0a70_0 *)VCALL(a2, 21)(a2);
        if (v1 == NULL) {
            return;
        }
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        v2 = sub_144f4f800(a1, a2);
        if (__builtin_expect(!!((int32_t)v2 < 0), 0)) {
            v3 = *(uint128_t *)local_88;
            v4 = *(uint128_t *)&local_88[32];
            v5 = *(uint128_t *)&local_88[16];
            v6 = a1->f0x0_32;
            v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
            v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v9 = a1->f0x4_32;
            v10 = a1->f0x8_32;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_c8 = 0x3f800000;
            *(uint32_u *)&local_c8[20] = 0x3f800000;
            *(uint32_u *)&local_c8[40] = 0x3f800000;
            v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
            v12 = 0;
        } else {
            sub_144f4f7c0(local_88, v1, (uint32_t)v2);
            v13 = *(uint128_t *)local_88;
            v14 = *(uint128_t *)&local_88[32];
            v15 = *(uint128_t *)&local_88[16];
            v16 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_88[48]);
            v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
            v19 = (uint32_t)v16;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_c8 = 0x3f800000;
            *(uint32_u *)&local_c8[20] = 0x3f800000;
            *(uint32_u *)&local_c8[40] = 0x3f800000;
            sub_144ec0a70(v1, (uint32_t)v2, local_c8);
            v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            v12 = *(uint128_t *)&local_c8[48];
        }
        v20 = (uint32_t)v11;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_c8, v12)));
    }
    return;
}

void sub_140447520(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v14, v17, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v16, v19;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_149188bd0;
    v2 = *(uint32_u *)&g_149188bc8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149188bd0 = v5;
    *(uint32_u *)&g_149188bc8 = v3;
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
            v12 = v9 + (v10 << 4);
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)&g_149188bc8 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(ptr_u *)&g_149188bd0;
            v19 = (v17 >> 7) & v14;
            v20 = v18 + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v14;
                    v20 = v18 + v19 * 272;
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
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v26 << 4) + 16) = *(uint128_u *)v12;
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
