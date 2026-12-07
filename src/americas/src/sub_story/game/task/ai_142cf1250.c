#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf500.h"
#include "americas/src/sub_story/game/task/ai_142cf3a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142cf1250(struct s_142cf1250_0 *a1)
{
    struct s_142cf1250_32 *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v8, v9;
    void *v7;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];
    uint8_t local_38[32];

    v1 = (struct s_142cf1250_32 *)a1->f0x2088_64;
    v2 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_78[16] = *(v256_u *)((void *)v1 + 80);
    *(v256_u *)local_78 = v2;
    v3 = *(uint128_t *)((void *)v1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    if (v1->f0x30_8 != 4 || (v1->f0xb4_32 & 0x3e) != 6) {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_38);
        v5 = *(uint128_t *)&local_38[16];
        v6 = *(uint128_t *)local_38;
    } else {
        v7 = *(ptr_u *)(sub_144dd1490(v1->f0x20_64, v1->f0x38_64) + 32);
        v5 = *(uint128_t *)(v7 + 32);
        v6 = *(uint128_t *)(v7 + 48);
    }
    a1->f0x2080_32 = 1;
    a1->f0x2000_32 = 4;
    v8 = a1->f0x20f0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_98 = v_fadd32x4(v9, v5);
    local_88 = v_fsub32x4(v6, v9);
    sub_142cf2980(&local_88, &local_98, local_78, a1);
    return;
}

void sub_142cf1350(struct s_142cf1350_0 *a1, struct s_142cf1350_1 *a2, void *a3, uint64_t a4)
{
    uint64_t r11;
    struct s_144e258f0_0 *v1;
    uint64_t v2, v6, v8, v9, v10, v13, v14, v19, v20, v22, v36, v42, v48, v49, v57, v61, v64, v69, v71,
        v77;
    struct s_142cf1350_36 *v3;
    uint32_t v4, v5, v7, v18, v34, v39, v52, v53, v54, v59, v62, v70, v84;
    uint8_t v11;
    void *v12, *v15, *v17, *v21, *v26, *v30, *v32, *v37, *v38, *v41, *v46, *v47, *v50, *v51, *v55, *v58,
        *v60, *v63, *v72, *v82;
    struct s_142cf1350_37 *v16;
    int32_t v23, v35, v44, v45, v56, v80;
    v256_t v24, v27, v78, v81, v83;
    struct s_142cf1350_52 *v25;
    struct s_142cf1350_39 *v28;
    int16_t v29, v43, v65;
    int64_t v31, v40;
    struct s_142cf1350_41 *v33;
    struct s_142cf1350_44 *v66;
    uint16_t v67, v68, v75, v76;
    struct s_142cf1350_46 *v73;
    struct s_142cf1350_48 *v74;
    struct s_142cf1350_49 *v79;
    uint16_t local_172;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[88];
    uint8_t local_d0[72];

    local_130 = (uint64_t)a1;
    v1 = (struct s_144e258f0_0 *)a1->f0x2088_64;
    local_170 = a4;
    v2 = sub_144e258f0(v1);
    local_168 = v2;
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147c28010 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c28010);
        if (*(uint32_u *)&g_147c28010 != -1) {
            r11 = __clobbered_r11;
        } else {
            *(uint128_u *)&g_147c28000 = 0;
            atexit(sub_142cf32d0);
            sub_1455db934(&g_147c28010);
            r11 = __clobbered_r11;
        }
    }
    if (*(uint32_u *)&g_147c28004 == 0) {
        sub_142cf3350();
        r11 = __clobbered_r11;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(local_130 + 8328) + 32);
    if (v3 == NULL) {
        v4 = *(uint32_u *)&g_147c28000;
    } else {
        v5 = *(uint32_u *)&g_147c28000;
        if (v5 == 0) {
            v4 = v5;
        } else {
            v6 = v3->f0x60_64;
            if (v6 == 0) {
                v4 = v5;
            } else {
                v7 = v5 - 1;
                v8 = *(uint64_u *)&g_147c28008;
                v9 = v7 & (uint32_t)v6;
                v10 = *(uint64_u *)(v8 + (v9 << 4));
                v11 = v10 != 0;
                if (v10 != 0 && v10 != v6) {
                    v12 = (void *)(v8 + 16);
                    do {
                        v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                        v13 = v9 << 4;
                        v14 = *(uint64_u *)(v8 + v13);
                        v11 = v14 != 0;
                    } while (v14 != 0 && v14 != v6);
                }
                if (v11 != 0) {
                    v15 = (void *)(v8 + (v9 << 4) + 8);
                    v16 = *(ptr_u *)v15;
                    if (v16 == NULL) {
                        v4 = v5;
                        goto L_b17;
                    }
                    goto L_b23;
                }
                v4 = v5;
            }
        }
    }
    if (v4 == 0) {
        return;
    }
L_b17:
    v17 = *(ptr_u *)&g_147c28008;
    v18 = v4 - 1;
    v19 = v18 & 0xcab3dcf3;
    for (;;) {
        v20 = v19 << 4;
        v21 = v17 + v20;
        v22 = *(uint64_u *)v21;
        if (v22 == 0xa18b3a56cab3dcf3) break;
        if (v22 == 0) {
            return;
        }
        v19 = (uint32_t)((v20 + 16) >> 4) & v18;
    }
    v15 = v21 + 8;
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        return;
    }
L_b23:
    if (a2->f0x10_8 != 6) {
        v23 = *(uint32_u *)(local_170 + 0x3c00);
        if (v23 != 160) {
            v24 = *(v256_u *)a3;
            v25 = (struct s_142cf1350_52 *)local_170;
            *(v256_u *)&local_d0[40] = *(v256_u *)(a3 + 32);
            *(v256_u *)&local_d0[8] = v24;
            v25->f0x3c00_32 = v23 + 1;
            v26 = (void *)v25 + (int64_t)v23 * 96;
            *(ptr_u *)v26 = a2;
            v27 = *(v256_u *)&local_d0[32];
            *(v256_u *)(v26 + 8) = *(v256_u *)local_d0;
            *(v256_u *)(v26 + 40) = v27;
            *(uint64_u *)(v26 + 72) = *(uint64_u *)&local_d0[64];
            *(uint64_u *)(v26 + 80) = 0;
        }
    } else {
        v28 = *(ptr_u *)(local_168 + 424);
        local_160 = (uint64_t)v28;
        v29 = v28->f0x34_16;
        local_172 = v29;
        if (v29 < 1) {
            return;
        }
        v30 = (void *)v16 + 132;
        local_158 = (uint64_t)v16;
        local_148 = (uint64_t)v16 + 264;
        local_140 = (uint64_t)v30;
        local_150 = (uint64_t)v16 + 396;
        v31 = 0;
        do {
            v32 = *(ptr_u *)(local_160 + 32);
            v33 = v32 + v31 * 112;
            v34 = v33->f0x8_32;
            if (v34 == 0xd418625e && *(uint8_t *)(*(uint64_u *)v15 + 528) != 0) goto continue_b82;
            if ((uint8_t)sub_144e3f970(*(uint64_u *)(local_168 + 368), (uint16_t)v31) != 0) goto continue_b82;
            v35 = v16->f0x104_32;
            if (__builtin_expect(!!(v35 >= 1), 1)) {
                v36 = (uint64_t)(uint32_t)v35 << 2;
                v37 = (void *)v16 + v36 + 132;
                v38 = v30 + v36;
                v39 = v34;
                v40 = v31;
                for (;;) {
                    v41 = v30;
                    v42 = v36;
                    while (*(uint32_u *)v41 != v39) {
                        if (__builtin_expect(!!(v42 == 4), 1)) {
                            v41 = v37;
                            break;
                        }
                        v41 = v41 + 4;
                        v42 = v42 - 4;
                    }
                    if (v41 != v38) {
                        if ((~((uint64_t)v41 - (uint64_t)v30) & 0x3fffffffc) != 0) goto continue_b82;
                    }
                    v43 = *(uint16_u *)(v32 + v40 * 112 + 22);
                    if (v43 == -1) break;
                    v39 = *(uint32_u *)(v32 + (int64_t)v43 * 112 + 8);
                    v40 = v43;
                }
            }
            v44 = v16->f0x188_32;
            v45 = v16->f0x20c_32;
            v46 = (void *)local_148;
            v47 = (void *)local_150;
            local_138 = v31;
            v48 = (uint64_t)(uint32_t)v44 << 2;
            v49 = (uint64_t)(uint32_t)v45 << 2;
            v50 = v46 + v48;
            v51 = v47 + v49;
            *(ptr_u *)&local_128[80] = (void *)v16 + v48 + 264;
            *(ptr_u *)&local_128[72] = (void *)v16 + v49 + 396;
            *(ptr_u *)&local_128[64] = v33;
            v52 = 0;
            v53 = 0;
            for (;;) {
                v54 = v33->f0x8_32;
                if (v52 == 0) {
                    v55 = (void *)local_158;
                    v56 = *(uint32_u *)(v55 + 128);
                    if (__builtin_expect(!!(v56 < 1), 1)) {
                        v52 = 0;
                    } else {
                        v57 = (int64_t)v56 << 2;
                        v58 = v55 + v57;
                        while (*(uint32_u *)v55 != v54) {
                            if (__builtin_expect(!!(v57 == 4), 1)) {
                                v52 = 0;
                                goto L_b41;
                            }
                            v55 = v55 + 4;
                            v57 = v57 - 4;
                        }
                        if (v55 == v58) {
                            v52 = 0;
                        } else {
                            v52 = (~((uint64_t)v55 - local_158) & 0x3fffffffc) == 0 ? 0 : v54;
                        }
                    }
                }
            L_b41:
                if (__builtin_expect(!!(v44 < 1), 0)) {
                    v59 = 0xffffffff;
                } else {
                    v60 = (void *)local_148;
                    v61 = v48;
                    while (*(uint32_u *)v60 != v54) {
                        if (__builtin_expect(!!(v61 == 4), 1)) {
                            v60 = *(ptr_u *)&local_128[80];
                            break;
                        }
                        v60 = v60 + 4;
                        v61 = v61 - 4;
                    }
                    if (v60 == v50) {
                        v59 = 0xffffffff;
                    } else {
                        v59 = (uint32_t)(((uint64_t)v60 - local_148) >> 2);
                    }
                }
                v62 = v53 | (v59 != -1);
                if (v45 < 1) {
                    v53 = v62;
                } else {
                    v63 = (void *)local_150;
                    v64 = v49;
                    while (*(uint32_u *)v63 != v54) {
                        if (v64 == 4) {
                            v63 = *(ptr_u *)&local_128[72];
                            break;
                        }
                        v63 = v63 + 4;
                        v64 = v64 - 4;
                    }
                    if (__builtin_expect(!!(v63 == v51 || (~((uint64_t)v63 - local_150) & 0x3fffffffc) == 0), 1)) {
                        v53 = v62;
                    } else {
                        v53 = v62 | 2;
                    }
                }
                v65 = v33->f0x16_16;
                if (v65 == -1) break;
                if (v32 == NULL) break;
                v33 = v32 + (int64_t)v65 * 112;
            }
            v66 = *(ptr_u *)&local_128[64];
            v67 = v66->f0x1a_16;
            v68 = v66->f0x1c_16;
            if (v67 >= v68) {
                v31 = local_138;
                v30 = (void *)local_140;
                goto continue_b82;
            }
            v69 = (uint64_t)((uint32_t)((uint64_t)v67 * 5) << 4) + 64;
            v70 = v67;
            do {
                v71 = *(uint64_u *)(local_160 + 40) + v69;
                v72 = *(ptr_u *)(v71 - 16);
                if ((uint8_t)sub_142cf3030(*(uint8_t *)(v72 + 17), *(uint64_u *)v71, *(uint64_u *)(v71 - 8)) != 0) goto continue_b80;
                v73 = (struct s_142cf1350_46 *)local_168;
                sub_14032bdc0(v73->f0x10_32, local_d0, (uint16_t)v70);
                v74 = *(ptr_u *)(v73->f0x8_64 + 32);
                if (v74 != NULL && v74->f0x10_8 == 6) {
                    v75 = *(uint16_u *)&local_d0[4];
                    if (v75 != 0xfffe) {
                        v76 = (uint16_t)sub_1403dc2f0(local_168, v75);
                        if (v76 != 0xffff && v76 < v74->f0x9a_16) {
                            v77 = v74->f0x78_64 + ((uint32_t)v76 << 6);
                            v78 = *(v256_u *)v77;
                            *(v256_u *)&local_128[32] = *(v256_u *)(v77 + 32);
                            *(v256_u *)local_128 = v78;
                            goto L_b76;
                        }
                    }
                }
                *(uint64_u *)local_128 = 0x3f800000;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[32] = 0;
                *(uint64_u *)&local_128[40] = 0x3f800000;
                *(uint128_t *)&local_128[48] = 0;
            L_b76:
                if (*(uint8_t *)(v72 + 16) != 6) {
                    v79 = (struct s_142cf1350_49 *)local_170;
                    v80 = v79->f0x3c00_32;
                    if (v80 == 160) {
                        return;
                    }
                    v81 = *(v256_u *)local_128;
                    *(v256_u *)&local_d0[40] = *(v256_u *)&local_128[32];
                    *(v256_u *)&local_d0[8] = v81;
                    v79->f0x3c00_32 = v80 + 1;
                    v82 = (void *)v79 + (int64_t)v80 * 96;
                    *(ptr_u *)v82 = v72;
                    v83 = *(v256_u *)&local_d0[32];
                    *(v256_u *)(v82 + 8) = *(v256_u *)local_d0;
                    *(v256_u *)(v82 + 40) = v83;
                    *(uint64_u *)(v82 + 72) = *(uint64_u *)&local_d0[64];
                    *(uint32_u *)(v82 + 80) = v52;
                    *(uint32_u *)(v82 + 84) = v53;
                } else {
                    sub_142cf1350(local_130, v72, local_128, local_170);
                }
            continue_b80:
                v84 = v70 + 1;
                v69 = v69 + 80;
                v70 = v84;
            } while (v68 != (uint16_t)v70);
            v30 = (void *)local_140;
            v31 = local_138;
            local_172 = *(uint16_u *)(local_160 + 52);
        continue_b82:
            v31 = v31 + 1;
            v16 = (struct s_142cf1350_37 *)local_158;
        } while (v31 < (int16_t)local_172);
    }
    return;
}

void sub_142cf1a80(struct s_142cf1a80_0 *a1)
{
    qsort(a1, (int64_t)(int32_t)a1->f0x3c00_32, 96, sub_142cf3270); return;
}

void sub_142cf1aa0(struct s_142cf1aa0_0 *a1, struct s_142cf1aa0_1 *a2, struct s_142cf2980_2 *a3)
{
    struct s_142cf2d90_3 *v1;
    int64_t v2;
    uint128_t v3, v4, v5, v8, v9;
    void *v6, *v7;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a2->f0x3c00_32 >= 1) {
        v1 = (void *)a2 + 16;
        v2 = 0;
        do {
            sub_142cf2d90(a1, *(uint64_u *)((void *)v1 - 16), a3, v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 96;
        } while (v2 < (int32_t)a2->f0x3c00_32);
    }
    v3 = *(uint128_t *)((void *)a1 + 8416);
    v4 = a1->f0x20f0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (void *)a1 + 8384;
    v7 = (void *)a1 + 8400;
    v8 = v_fsub32x4(v_select32x4(v3, *(uint128_u *)v6, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v5);
    v9 = v_fadd32x4(v5, v_select32x4(v3, *(uint128_u *)v7, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
    *(uint128_t *)v6 = v8;
    *(uint128_t *)v7 = v9;
    local_48 = v9;
    local_38 = v8;
    sub_142cf2980(&local_38, &local_48, a3, a1);
    a1->f0x2000_32 = 4;
    a1->f0x2080_32 = 1;
    return;
}

void sub_142cf1b80(void *a1)
{
    uint128_t xmm5;
    int32_t v1, v7, v8, v10;
    void *v2, *v6, *v11, *v28;
    float v3, v4, v26, v27, v30, v31, v32;
    uint64_t v5, v9, v12, v13, v14, v20, v23, v24, v25, v29, v41, v44, v45, v46;
    uint128_t v15, v16, v17, v18, v19, v21, v22, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43;
    uint8_t local_3b8[768];

    v1 = *(uint32_u *)(a1 + 8320);
    if (v1 < 1) {
        return;
    }
    v2 = a1 + 8432;
    v3 = *(float_u *)v2 * 4.0f;
    v4 = v3 * v3;
    v5 = 0;
    v6 = a1;
    do {
        v7 = *(uint32_u *)(a1 + (v5 << 2) + 8192);
        if (v7 < 1) goto continue_142cf1dd2;
        v8 = v7 - 1;
        v9 = (v5 << 8) + (uint64_t)a1;
        v10 = v8;
        v11 = v6;
        v12 = 0;
        do {
            v13 = v12 + 1;
            v14 = (int64_t)v10 << 4;
            v15 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)(v9 + v14));
            v16 = v_fmul32x4(v15, v15);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v_shuffle32x4(v17, v17, 0, 0, 0, 0));
            v19 = v_fmul32x4(v18, v15);
            v20 = (uint64_t)local_3b8 + v14;
            *(uint32_u *)(v20 + 512) = (uint32_t)(v19 >> 32);
            *(uint128_t *)v20 = v19;
            *(uint32_u *)(v20 + 516) = v_fmuladd32x4(v_fneg32x4(v18), v15, u128(0x8000000080000000, 0x8000000080000000));
            v10 = v12;
            v11 = v11 + 16;
            v12 = v13;
        } while ((uint64_t)v7 != v12);
        v21 = *(uint32_u *)v2;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = 0;
        v24 = 0;
        do {
            v25 = (uint64_t)local_3b8 + v23;
            v26 = *(float_u *)(v25 + 4);
            v27 = *(float_u *)v25;
            v28 = v6 + v23;
            v29 = (uint64_t)local_3b8 + ((int64_t)v8 << 4);
            v30 = *(float_u *)v29;
            v31 = *(float_u *)(v29 + 4);
            v32 = f32_fma(v31, v27, -(v30 * v26));
            if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32) > 1e-6f), 0)) {
                v33 = *(uint128_t *)v28;
                v34 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v30), 0, 4, 2, 3);
                v35 = v_fmuladd32x4(v22, *(uint128_t *)(v29 + 512), v33);
                v36 = (uint128_t)as_u32(1.0f / v32);
                v37 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v25 + 512), v22, v33), v35);
                v38 = v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v27), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 6, 7), v_shuffle32x4(v34, v34, 1, 0, 6, 7)))), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
                v39 = v_fcmp_olt32x4(0, v38);
                if ((~v_shuffle32x4(v39, v39, 0, 0, 5, 5) & v_eq32x4(xmm5, xmm5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    v40 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)v29, v35);
                    v41 = v25 + 256;
                    v42 = v_fsub32x4(v40, v33);
                    v43 = v_fmul32x4(v42, v42);
                    if (!(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
                        *(uint128_t *)v41 = *(uint128_t *)v28;
                        goto continue_142cf1d8f;
                    }
                    *(uint128_t *)v41 = v40;
                    goto continue_142cf1d8f;
                }
            }
            *(uint128_t *)(v25 + 256) = *(uint128_t *)v28;
        continue_142cf1d8f:
            v44 = v24 + 1;
            v8 = v24;
            v23 = v23 + 16;
            v24 = v44;
        } while ((uint64_t)v7 != v24);
        v45 = (int64_t)v7 << 4;
        v46 = 0;
        do {
            *(uint64_u *)(v6 + v46) = *(uint64_u *)(local_3b8 + v46 + 256);
            v46 = v46 + 16;
        } while (v45 != v46);
    continue_142cf1dd2:
        v5 = v5 + 1;
        v6 = v6 + 256;
    } while (v5 != (uint64_t)v1);
    return;
}

void sub_142cf1e60(struct s_1453d2170_0 *a1, struct s_142cf1e60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v4;
    int32_t v3, v5;
    uint64_t v6;
    float v7;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint32_t local_8c;

    v1 = (void *)a6;
    v2 = *(uint32_u *)a5 << 5;
    local_8c = v2;
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint32_u *)v1;
        if (v5 < 32) {
            v6 = (uint32_t)v5;
        } else {
            sub_1453d2170(a1, a4, a5, v1, 0, &local_8c);
            v4 = local_8c;
            v6 = *(uint32_u *)v1;
        }
        v7 = f32_fma(0.7853982f, (float)v3, -3.1415927f);
        v8 = sinf(v7);
        v9 = cosf(v7);
        v10 = a2->f0x14_32;
        v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4));
        v12 = (uint32_t)v11;
        v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
        *(uint32_u *)v1 = v6 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v6 + v4) << 4)) = v13;
        v3 = v3 + 1;
    } while (v3 != 8);
    return;
}

void sub_142cf1fb0(struct s_1453d2170_0 *a1, struct s_142cf1fb0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v7, v8, v11, v12, v13, v14, v18, v21, v22, v23, v24, v27, v28, v29, v32, v33, v34,
        v35, v38, v39, v40;
    void *v3, *v15, *v16, *v17;
    float v4, v26;
    uint32_t v5, v10;
    int32_t v6, v19, v25, v30, v36;
    uint64_t v9, v20, v31, v37;
    uint32_t local_bc;

    v1 = a2->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a6;
    v4 = a2->f0x14_f32 - as_f32((uint32_t)v2);
    v5 = *(uint32_u *)a5 << 5;
    local_bc = v5;
    v6 = *(uint32_u *)v3;
    v7 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v8 = v_fmul32x4(v7, u128(0x3f800000, 0x0));
    if (v6 < 32) {
        v9 = (uint32_t)v6;
        v10 = v5;
    } else {
        sub_1453d2170(a1, a4, a5, v3, 0, &local_bc);
        v11 = a2->f0x2c_32;
        v2 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v10 = local_bc;
        v9 = *(uint32_u *)v3;
    }
    v12 = v_fmuladd32x4(v2, u128(0x3fa00000, 0x0), v8);
    v13 = v_fmul32x4(v7, u128(0x80000000bf800000, 0x8000000080000000));
    v14 = (uint32_t)v12;
    v15 = a3 + 48;
    v16 = a3 + 16;
    v17 = a3 + 32;
    v18 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v15)));
    *(uint32_u *)v3 = v9 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v9 + v10) << 4)) = v18;
    v19 = *(uint32_u *)v3;
    if (v19 < 32) {
        v20 = (uint32_t)v19;
    } else {
        sub_1453d2170(a1, a4, a5, v3, 0, &local_bc);
        v10 = local_bc;
        v20 = *(uint32_u *)v3;
    }
    v21 = a2->f0x2c_32;
    v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x80000000bfa00000, 0x8000000080000000), v13);
    v23 = (uint32_t)v22;
    v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v15)));
    *(uint32_u *)v3 = v20 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v20 + v10) << 4)) = v24;
    v25 = 0;
    do {
        v26 = f32_fma(0.7853982f, (float)v25, -3.1415927f);
        v27 = sinf(v26);
        v28 = cosf(v26);
        v29 = a2->f0x2c_32;
        v30 = *(uint32_u *)v3;
        if (v30 < 32) {
            v31 = (uint32_t)v30;
        } else {
            sub_1453d2170(a1, a4, a5, v3, 0, &local_bc);
            v10 = local_bc;
            v31 = *(uint32_u *)v3;
        }
        v32 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v27, 0, 4, -1, -1), v28, 0, 1, -1, 4));
        v33 = v_fadd32x4(v8, v32);
        v34 = (uint32_t)v33;
        v35 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v15)));
        *(uint32_u *)v3 = v31 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v31 + v10) << 4)) = v35;
        v36 = *(uint32_u *)v3;
        if (v36 < 32) {
            v37 = (uint32_t)v36;
        } else {
            sub_1453d2170(a1, a4, a5, v3, 0, &local_bc);
            v10 = local_bc;
            v37 = *(uint32_u *)v3;
        }
        v38 = v_fadd32x4(v13, v32);
        v39 = (uint32_t)v38;
        v40 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v15)));
        *(uint32_u *)v3 = v37 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v37 + v10) << 4)) = v40;
        v25 = v25 + 1;
    } while (v25 != 8);
    return;
}

void sub_142cf22c0(struct s_1453d2170_0 *a1, struct s_142cf22c0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    float v1, v21;
    void *v2, *v12, *v13, *v14;
    uint32_t v3, v9;
    int32_t v4, v16, v20, v26, v32;
    uint128_t v5, v6, v7, v10, v11, v15, v18, v19, v22, v23, v24, v25, v28, v29, v30, v31, v34, v35, v36;
    uint64_t v8, v17, v27, v33;
    uint32_t local_cc;

    v1 = a2->f0x78_f32;
    v2 = (void *)a6;
    v3 = *(uint32_u *)a5 << 5;
    local_cc = v3;
    v4 = *(uint32_u *)v2;
    v5 = (uint128_t)as_u32(v1 * 0.5f);
    v6 = (uint128_t)as_u32(v1 * -0.5f);
    v7 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    if (v4 < 32) {
        v8 = (uint32_t)v4;
        v9 = v3;
    } else {
        sub_1453d2170(a1, a4, a5, v2, 0, &local_cc);
        v9 = local_cc;
        v8 = *(uint32_u *)v2;
    }
    v10 = (uint32_t)v7;
    v11 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v12 = a3 + 48;
    v13 = a3 + 16;
    v14 = a3 + 32;
    v15 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v12)));
    *(uint32_u *)v2 = v8 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v8 + v9) << 4)) = v15;
    v16 = *(uint32_u *)v2;
    if (v16 < 32) {
        v17 = (uint32_t)v16;
    } else {
        sub_1453d2170(a1, a4, a5, v2, 0, &local_cc);
        v17 = *(uint32_u *)v2;
        v9 = local_cc;
    }
    v18 = (uint32_t)v11;
    v19 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v12)));
    *(uint32_u *)v2 = v17 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v17 + v9) << 4)) = v19;
    v20 = 0;
    do {
        v21 = f32_fma(0.7853982f, (float)v20, -3.1415927f);
        v22 = sinf(v21);
        v23 = cosf(v21);
        v24 = a2->f0x70_32;
        v25 = a2->f0x74_32;
        v26 = *(uint32_u *)v2;
        if (v26 < 32) {
            v27 = (uint32_t)v26;
        } else {
            sub_1453d2170(a1, a4, a5, v2, 0, &local_cc);
            v27 = *(uint32_u *)v2;
            v9 = local_cc;
        }
        v28 = v_shuffle32x4(v_shuffle32x4(v23, v22, 0, 4, -1, -1), v23, 0, 1, -1, 4);
        v29 = v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v7);
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v12)));
        *(uint32_u *)v2 = v27 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v27 + v9) << 4)) = v31;
        v32 = *(uint32_u *)v2;
        if (v32 < 32) {
            v33 = (uint32_t)v32;
        } else {
            sub_1453d2170(a1, a4, a5, v2, 0, &local_cc);
            v33 = *(uint32_u *)v2;
            v9 = local_cc;
        }
        v34 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v28, v11);
        v35 = (uint32_t)v34;
        v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v12)));
        *(uint32_u *)v2 = v33 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v33 + v9) << 4)) = v36;
        v20 = v20 + 1;
    } while (v20 != 8);
    return;
}

void sub_142cf25d0(struct s_1453d2170_0 *a1, struct s_142cf25d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v10, *v11, *v12;
    uint32_t v3, v6;
    int32_t v4, v14, v20;
    uint64_t v5, v15, v21;
    uint128_t v7, v8, v9, v13, v16, v17, v18, v19, v22, v23, v24, v25;
    uint32_t local_3c;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint32_u *)v1 << 5;
    local_3c = v3;
    v4 = *(uint32_u *)v2;
    if (v4 < 32) {
        v5 = (uint32_t)v4;
        v6 = v3;
    } else {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v6 = local_3c;
        v5 = *(uint32_u *)v2;
    }
    v7 = a2->f0x70_32;
    v8 = a2->f0x74_32;
    v9 = a2->f0x78_32;
    v10 = a3 + 48;
    v11 = a3 + 16;
    v12 = a3 + 32;
    v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v5 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v5 + v6) << 4)) = v13;
    v14 = *(uint32_u *)v2;
    if (v14 < 32) {
        v15 = (uint32_t)v14;
    } else {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v6 = local_3c;
        v15 = *(uint32_u *)v2;
    }
    v16 = a2->f0x80_32;
    v17 = a2->f0x84_32;
    v18 = a2->f0x88_32;
    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v15 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v15 + v6) << 4)) = v19;
    v20 = *(uint32_u *)v2;
    if (v20 < 32) {
        v21 = (uint32_t)v20;
    } else {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v6 = local_3c;
        v21 = *(uint32_u *)v2;
    }
    v22 = a2->f0x90_32;
    v23 = a2->f0x94_32;
    v24 = a2->f0x98_32;
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v21 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)(v6 + (uint32_t)v21) << 4)) = v25;
    return;
}

void sub_142cf2760(struct s_1453d2170_0 *a1, struct s_142cf2760_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v17, *v18, *v19;
    float v2, v8, v12;
    uint32_t v3, v7;
    uint128_t v4, v5, v9, v10, v14, v15, v16, v20, v23, v24, v25;
    int32_t v6, v11, v21;
    uint64_t v13, v22;
    uint32_t local_bc;

    v1 = (void *)a6;
    v2 = a2->f0x24_f32 - a2->f0x44_f32;
    v3 = *(uint32_u *)a5 << 5;
    local_bc = v3;
    v4 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v5 = v_fmul32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f800000, 0x0));
    v6 = 0;
    v7 = v3;
    do {
        v8 = f32_fma(0.7853982f, (float)v6, -3.1415927f);
        v9 = sinf(v8);
        v10 = cosf(v8);
        v11 = *(uint32_u *)v1;
        v12 = a2->f0x20_f32 - a2->f0x40_f32;
        if (v11 < 32) {
            v13 = (uint32_t)v11;
        } else {
            sub_1453d2170(a1, a4, a5, v1, 0, &local_bc);
            v7 = local_bc;
            v13 = *(uint32_u *)v1;
        }
        v14 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4));
        v15 = v_fadd32x4(v_fmul32x4(v4, u128(0x3f800000, 0x0)), v14);
        v16 = (uint32_t)v15;
        v17 = a3 + 48;
        v18 = a3 + 16;
        v19 = a3 + 32;
        v20 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v17)));
        *(uint32_u *)v1 = v13 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v13 + v7) << 4)) = v20;
        v21 = *(uint32_u *)v1;
        if (v21 < 32) {
            v22 = (uint32_t)v21;
        } else {
            sub_1453d2170(a1, a4, a5, v1, 0, &local_bc);
            v7 = local_bc;
            v22 = *(uint32_u *)v1;
        }
        v23 = v_fadd32x4(v5, v14);
        v24 = (uint32_t)v23;
        v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v17)));
        *(uint32_u *)v1 = v22 + 1;
        *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v22 + v7) << 4)) = v25;
        v6 = v6 + 1;
    } while (v6 != 8);
    return;
}

void sub_142cf2980(void *a1, void *a2, struct s_142cf2980_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v19, v21, v24, v26, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    float v4, v5, v8, v18, v20, v22, v23, v25, v29, v30, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51;
    void *v14;

    v2 = a3->f0x4_32;
    v1 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a3->f0x14_f32;
    v5 = a3->f0x20_f32;
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)a1;
    v8 = a3->f0x24_f32;
    v9 = *(uint128_t *)&a3->f0x10_32;
    v10 = v_shuffle32x4(v1, (uint128_t)a3->f0x10_32, 0, 4, 2, 3);
    v11 = v_shuffle32x4(v3, (uint128_t)as_u32(v4), 0, 4, 2, 3);
    v12 = v_fsub32x4(v6, v7);
    v13 = *(uint128_t *)&a3->f0x20_32;
    v14 = (void *)a3 + 48;
    v15 = *(uint128_t *)v14;
    v16 = v_shuffle64x2(v12, v12, 1, 2);
    v17 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v18 = as_f32((uint32_t)v16) * 0.5f;
    v19 = insert128(v16, as_u32(v18), 0, 32);
    v20 = as_f32((uint32_t)v17) * 0.5f;
    v21 = insert128(v17, as_u32(v20), 0, 32);
    v22 = as_f32((uint32_t)v12) * 0.5f;
    v23 = as_f32((uint32_t)v16) * f32_fma(v8, v8, v5 * v5);
    v24 = v_fmul32x4(v12, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
    v25 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    if (!(as_f32((uint32_t)v24) > v25) || !(as_f32((uint32_t)v24) > v23)) {
        v26 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v23 < v25), 0, 32), v9, v13);
        if (__builtin_expect(!!(!(v25 > v23)), 0)) {
            v27 = (uint128_t)as_u32(v8);
            v28 = v13;
            v29 = as_f32((uint32_t)v9);
        } else {
            v18 = v20;
            v21 = v19;
            v27 = (uint128_t)as_u32(v4);
            v28 = v9;
            v29 = as_f32((uint32_t)v13);
            v4 = v8;
        }
        v30 = as_f32((uint32_t)v1);
        v20 = v22;
        v19 = v21;
        v8 = v4;
        v22 = v18;
        v4 = as_f32((uint32_t)v3);
        v3 = v27;
    } else {
        v26 = v1;
        v28 = v1;
        v30 = as_f32((uint32_t)v9);
        v29 = as_f32((uint32_t)v13);
    }
    v31 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v9, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v1, v15)));
    v34 = v_shuffle32x4(v26, v3, 0, 4, -1, -1);
    v35 = v_shuffle32x4(v34, v28, 0, 1, 2, 4);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    v41 = v_shuffle32x4(v40, v40, 1, 1, 7, 7);
    v42 = f32_fma(as_f32((uint32_t)v41), v4, as_f32((uint32_t)v40) * v30);
    v43 = v42 * v20;
    v44 = -v20;
    v45 = f32_fma(as_f32((uint32_t)v41), v8, as_f32((uint32_t)v40) * v29);
    v46 = v45 * as_f32((uint32_t)v19);
    v47 = -as_f32((uint32_t)v19);
    v48 = f32_fma(as_f32((uint32_t)v40), v4, -(as_f32((uint32_t)v41) * v30));
    v49 = v48 * v20;
    v50 = f32_fma(as_f32((uint32_t)v40), v8, -(as_f32((uint32_t)v41) * v29));
    v51 = as_f32((uint32_t)v19) * v50;
    v52 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32), insert128(v40, as_u32(f32_fma(v47, v45, -0.0f)), 0, 32), insert128(v40, as_u32(v46), 0, 32))) + as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), insert128(v40, as_u32(f32_fma(v44, v42, -0.0f)), 0, 32), insert128(v40, as_u32(v43), 0, 32))));
    v53 = v_fmuladd32x4(v40, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
    v54 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), insert128(v41, as_u32(f32_fma(v47, v50, -0.0f)), 0, 32), insert128(v19, as_u32(v51), 0, 32))) + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), insert128(v41, as_u32(f32_fma(v44, v48, -0.0f)), 0, 32), insert128(v41, as_u32(v49), 0, 32))));
    v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v40, 0, 1, 2, 5));
    v56 = v_fadd32x4(v33, v53);
    v57 = v_fsub32x4(v33, v53);
    v58 = v_fsub32x4(v6, v31);
    v59 = v_fsub32x4(v7, v31);
    v60 = v_fsub32x4(v56, v55);
    *(uint128_t *)a4 = v60;
    *(uint128_t *)(a4 + 16) = v_fsub32x4(v57, v55);
    *(uint128_t *)(a4 + 32) = v_fadd32x4(v57, v55);
    *(uint128_t *)(a4 + 48) = v_fadd32x4(v55, v56);
    v61 = *(uint128_t *)a3;
    v62 = *(uint128_t *)&a3->f0x10_32;
    v63 = v_fmul32x4(v_fadd32x4(v58, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = v_fmul32x4(v_fsub32x4(v58, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v65 = *(uint128_t *)&a3->f0x20_32;
    v66 = (uint32_t)v63;
    v67 = (uint32_t)v64;
    v68 = v_fmuladd32x4(v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v69 = v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)v14))), v_fsub32x4(v33, v15));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v69, v68), v60, 4, 5, 2, 3), v_fadd32x4(v69, v68), 0, 1, 2, 6);
    return;
}

void sub_142cf2d90(struct s_142cf2d90_0 *a1, struct s_142cf2d90_1 *a2, struct s_142cf3070_3 *a3, struct s_142cf2d90_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    struct s_142cf2d90_32 *v6;
    uint16_t v7;
    struct s_142cf2d90_35 *v8;
    uint32_t v9;
    uint64_t v10, v11, v12, v13, v14, v15, v16, v17;
    v256_t v18;
    uint8_t local_f8[80];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2->f0x10_8 != 6) {
        v1 = a4->f0x30_32;
        v2 = a4->f0x34_32;
        v3 = a4->f0x38_32;
        v4 = *(uint128_t *)((void *)a2 + 48);
        v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)((void *)a3 + 48))));
        local_98 = *(uint128_t *)((void *)a2 + 32);
        local_88 = v4;
        local_a8 = v5;
        sub_142cf3070(a1, &local_88, &local_98, a3, a4, &local_a8);
    } else {
        v6 = (struct s_142cf2d90_32 *)a1->f0x2088_64;
        v7 = a2->f0x9a_16;
        *(ptr_u *)&local_f8[72] = a3;
        *(ptr_u *)&local_f8[64] = a1;
        if (v6->f0x30_8 != 2) {
            v8 = NULL;
            v9 = 0xffffffff;
        } else {
            v8 = *(ptr_u *)(sub_144e25990(v6->f0x9c_32) + 24);
            v9 = (int16_t)sub_144e25cf0(v8, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x20_64 + 248) + 4));
        }
        if (v7 == 0) {
            return;
        }
        v10 = (uint32_t)v7 << 3;
        v11 = 72;
        v12 = 0;
        do {
            if (v8 != NULL) {
                if (v9 == (uint32_t)*(int16_u *)(*(uint64_u *)(v8->f0x1a8_64 + 40) + v11)) goto continue_b12;
            }
            v13 = *(uint64_u *)(a2->f0x70_64 + v12);
            if (v13 == 0) goto continue_b12;
            v14 = a2->f0x88_64 + (v12 << 1);
            if ((uint8_t)sub_142cf3030(a2->f0x11_8, *(uint64_u *)(v14 + 8), *(uint64_u *)v14) == 0) {
                v15 = *(uint64_u *)&local_f8[64];
                v16 = *(uint64_u *)&local_f8[72];
                v17 = a2->f0x78_64 + (v12 << 3);
                v18 = *(v256_u *)(v17 + 32);
                *(v256_u *)&local_f8[32] = v18;
                *(v256_u *)local_f8 = *(v256_u *)v17;
                v19 = *(uint32_u *)local_f8;
                v20 = *(uint128_t *)a4;
                v21 = *(uint32_u *)&local_f8[4];
                v22 = *(uint128_t *)((void *)a4 + 16);
                v23 = *(uint32_u *)&local_f8[8];
                v24 = *(uint128_t *)((void *)a4 + 32);
                v25 = *(uint32_u *)&local_f8[24];
                v26 = *(uint32_u *)&local_f8[40];
                v27 = *(uint32_u *)&local_f8[56];
                v28 = *(uint32_u *)&local_f8[16];
                v29 = *(uint32_u *)&local_f8[20];
                v30 = *(uint32_u *)&local_f8[32];
                v31 = *(uint32_u *)&local_f8[36];
                v32 = *(uint32_u *)&local_f8[48];
                v33 = v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&a4->f0x30_32);
                v34 = *(uint32_u *)&local_f8[52];
                *(uint128_t *)local_f8 = v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v20)));
                *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v20)));
                *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v20)));
                *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33));
                sub_142cf2d90(v15, v13, v16, local_f8);
            }
        continue_b12:
            v12 = v12 + 8;
            v11 = v11 + 80;
        } while (v10 != v12);
    }
    return;
}

int8_t sub_142cf3030(uint8_t a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    if ((a2 | a3) != 0 && (a1 & 4) == 0 && a3 != 2 && a3 != 0x200000000 && a3 != 0x400000000) {
        v1 = 0;
    }
    return v1;
}

void sub_142cf3070(void *a1, struct s_142cf3070_1 *a2, struct s_142cf3070_2 *a3, struct s_142cf3070_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142cf3070_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48;
    void *v19, *v24, *v49;

    v1 = (struct s_142cf3070_32 *)a5;
    v2 = a2->f0x0_32;
    v3 = a3->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)((void *)a4 + 32);
    v8 = *(uint128_t *)v1;
    v9 = *(uint128_t *)((void *)v1 + 16);
    v10 = *(uint128_t *)((void *)v1 + 32);
    v11 = *(uint128_t *)((void *)v1 + 48);
    v12 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v8);
    v13 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v8);
    v14 = a3->f0x4_32;
    v15 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v9);
    v16 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v10);
    v17 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9);
    v18 = a3->f0x8_32;
    v19 = a1 + 8400;
    v20 = *(uint128_t *)v19;
    v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10);
    v22 = *(uint32_u *)(a6 + 8);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a1 + 8384;
    v25 = *(uint128_t *)v24;
    v26 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v27 = a4->f0x18_32;
    v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v12, v13), v_fmin_x86_32x4(v_fmin_x86_32x4(v15, v17), v_fmin_x86_32x4(v16, v21))), v11);
    v29 = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v13), v_fmax_x86_32x4(v_fmax_x86_32x4(v15, v17), v_fmax_x86_32x4(v16, v21))), v11);
    v30 = *(uint128_u *)((void *)a4 + 16);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 1, 1);
    v32 = v1->f0x8_32;
    v33 = v1->f0x18_32;
    v34 = v1->f0x28_32;
    v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v26, v31, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v31, 0, 4, 1, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v36 = v_fmul32x4(v35, *(uint128_u *)a2);
    v37 = v_fmul32x4(v35, *(uint128_u *)a3);
    v38 = v_shuffle32x4(v_fmin_x86_32x4(v36, v37), v28, 0, 1, 2, 6);
    v39 = v1->f0x38_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_shuffle32x4(v_fmax_x86_32x4(v36, v37), v29, 0, 1, 2, 6);
    v42 = v_fmin_x86_32x4(v38, v_shuffle32x4(v38, v38, 1, 0, 7, 6));
    v43 = v_fmax_x86_32x4(v41, v_shuffle32x4(v41, v41, 1, 0, 7, 6));
    v44 = *(uint128_t *)(a1 + 8368);
    v45 = v_fadd32x4(v_fmin_x86_32x4(v42, v_shuffle64x2(v42, v42, 1, 2)), v40);
    v46 = v_fadd32x4(v_fmax_x86_32x4(v43, v_shuffle64x2(v43, v43, 1, 2)), v40);
    v47 = *(uint128_t *)(a1 + 8352);
    v48 = v_fcmp_ole32x4(v_fsub32x4(v47, v_fadd32x4(v23, v44)), v_shuffle32x4(v46, v46, 3, 3, 7, 7)) & v_fcmp_ole32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_fsub32x4(v_fadd32x4(v47, v44), v23));
    *(uint128_t *)v24 = v_fmin_x86_32x4(v25, v_select32x4(v48, v_shuffle32x4(v28, v45, 0, 1, 2, 7), v25));
    *(uint128_t *)v19 = v_fmax_x86_32x4(v20, v_select32x4(v48, v_shuffle32x4(v29, v46, 0, 1, 2, 7), v20));
    v49 = a1 + 8416;
    *(uint128_t *)v49 = v48 | *(uint128_u *)v49;
    return;
}

uint64_t sub_142cf3270(void *a1, void *a2)
{
    void *v1, *v3;
    uint128_t v2, v4;
    float v5, v6;
    int32_t v7;

    v1 = *(ptr_u *)a1;
    v2 = v_fsub32x4(*(uint128_t *)(v1 + 32), *(uint128_u *)(v1 + 48));
    v3 = *(ptr_u *)a2;
    v4 = v_fsub32x4(*(uint128_t *)(v3 + 32), *(uint128_u *)(v3 + 48));
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * as_f32((uint32_t)v4) * as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    v6 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * as_f32((uint32_t)v2) * as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v7 = ((uint64_t)!(v6 > v5) << 1) - 1;
    return f32_unordered(v6, v5) ? v7 : (f32_lessgreater(v6, v5) ? v7 : 0);
}

void sub_142cf32d0(void)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147c28004;
    v2 = *(ptr_u *)&g_147c28008;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (*(uint64_u *)v2 == 0) goto continue_b5;
            *(uint64_u *)v2 = 0;
            v4 = *(uint64_u *)(v2 + 8);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 20);
                v3 = *(uint32_u *)&g_147c28004;
            }
            v5 = v3 - 1;
            *(uint32_u *)&g_147c28004 = v5;
            v3 = v5;
        continue_b5:
            v2 = v2 + 16;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_147c28008;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147c28000 = 0;
    *(uint64_u *)&g_147c28008 = 0;
    return;
}

void sub_142cf3350(void)
{
    uint64_t v1, v3, v26, v28;
    void *v2, *v27;
    struct s_142cf3350_32 *v4, *v5, *v6;
    int32_t v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v32, v34, v36, v38, v40, v42, v44, v46, v48,
        v50, v52, v54;
    struct s_142cf3350_33 *v8;
    struct s_142cf3350_34 *v10;
    struct s_142cf3350_35 *v12;
    struct s_142cf3350_36 *v14;
    struct s_142cf3350_37 *v16;
    struct s_142cf3350_38 *v18;
    struct s_142cf3350_39 *v20;
    struct s_142cf3350_40 *v22;
    struct s_142cf3350_41 *v24;
    struct s_142cf3350_42 *v29, *v30, *v31;
    struct s_142cf3350_43 *v33;
    struct s_142cf3350_44 *v35;
    struct s_142cf3350_45 *v37;
    struct s_142cf3350_46 *v39;
    struct s_142cf3350_47 *v41;
    struct s_142cf3350_48 *v43;
    struct s_142cf3350_49 *v45;
    struct s_142cf3350_50 *v47;
    struct s_142cf3350_51 *v49;
    struct s_142cf3350_52 *v51;
    struct s_142cf3350_53 *v53;
    uint8_t local_28[17];

    sub_142cf3720(local_28, &g_14634d2e8);
    if (*(uint8_t *)&local_28[16] == 0) {
        v2 = *(ptr_u *)local_28;
        v1 = *(uint32_u *)&local_28[12];
    } else {
        v1 = *(uint32_u *)&local_28[12];
        v2 = *(ptr_u *)local_28;
        *(uint64_u *)(v2 + (v1 << 4) + 8) = 0;
    }
    v3 = (uint64_t)v2 + (v1 << 4) + 8;
    v4 = (struct s_142cf3350_32 *)sub_144d9c160(532);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = *(ptr_u *)v3;
        *(uint64_u *)v3 = 0;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 20);
        v4 = *(ptr_u *)v3;
    } else {
        memset(v4, 0, 532);
        v6 = *(ptr_u *)v3;
        if (v6 == v4) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 20);
            v4 = *(ptr_u *)v3;
        } else {
            *(ptr_u *)v3 = v4;
            if (v6 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 20);
                v4 = *(ptr_u *)v3;
            }
        }
    }
    v7 = v4->f0x104_32;
    v4->f0x104_32 = v7 + 1;
    *(uint32_u *)((void *)v4 + ((int64_t)v7 << 2) + 132) = 0x8fdb7afb;
    v8 = *(ptr_u *)v3;
    v9 = v8->f0x104_32;
    v8->f0x104_32 = v9 + 1;
    *(uint32_u *)((void *)v8 + ((int64_t)v9 << 2) + 132) = 0xb85cc15b;
    v10 = *(ptr_u *)v3;
    v11 = v10->f0x104_32;
    v10->f0x104_32 = v11 + 1;
    *(uint32_u *)((void *)v10 + ((int64_t)v11 << 2) + 132) = 0xdb988c83;
    v12 = *(ptr_u *)v3;
    v13 = v12->f0x104_32;
    v12->f0x104_32 = v13 + 1;
    *(uint32_u *)((void *)v12 + ((int64_t)v13 << 2) + 132) = 0xa45e67f8;
    v14 = *(ptr_u *)v3;
    v15 = v14->f0x104_32;
    v14->f0x104_32 = v15 + 1;
    *(uint32_u *)((void *)v14 + ((int64_t)v15 << 2) + 132) = 0x6512e1d6;
    v16 = *(ptr_u *)v3;
    v17 = v16->f0x104_32;
    v16->f0x104_32 = v17 + 1;
    *(uint32_u *)((void *)v16 + ((int64_t)v17 << 2) + 132) = 0x638be088;
    v18 = *(ptr_u *)v3;
    v19 = v18->f0x104_32;
    v18->f0x104_32 = v19 + 1;
    *(uint32_u *)((void *)v18 + ((int64_t)v19 << 2) + 132) = 0x72812948;
    v20 = *(ptr_u *)v3;
    v21 = v20->f0x104_32;
    v20->f0x104_32 = v21 + 1;
    *(uint32_u *)((void *)v20 + ((int64_t)v21 << 2) + 132) = 0x9bb32ca9;
    v22 = *(ptr_u *)v3;
    v23 = v22->f0x80_32;
    v22->f0x80_32 = v23 + 1;
    *(uint32_u *)((void *)v22 + ((int64_t)v23 << 2)) = 0xc93e4d51;
    v24 = *(ptr_u *)v3;
    v25 = v24->f0x80_32;
    v24->f0x80_32 = v25 + 1;
    *(uint32_u *)((void *)v24 + ((int64_t)v25 << 2)) = 0x2f686ce;
    sub_142cf3720(local_28, &g_14634d2f0);
    if (*(uint8_t *)&local_28[16] == 0) {
        v27 = *(ptr_u *)local_28;
        v26 = *(uint32_u *)&local_28[12];
    } else {
        v26 = *(uint32_u *)&local_28[12];
        v27 = *(ptr_u *)local_28;
        *(uint64_u *)(v27 + (v26 << 4) + 8) = 0;
    }
    v28 = (uint64_t)v27 + (v26 << 4) + 8;
    v29 = (struct s_142cf3350_42 *)sub_144d9c160(532);
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v30 = *(ptr_u *)v28;
        *(uint64_u *)v28 = 0;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 20);
        v29 = *(ptr_u *)v28;
    } else {
        memset(v29, 0, 532);
        v31 = *(ptr_u *)v28;
        if (v31 == v29) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 20);
            v29 = *(ptr_u *)v28;
        } else {
            *(ptr_u *)v28 = v29;
            if (v31 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 20);
                v29 = *(ptr_u *)v28;
            }
        }
    }
    v29->f0x210_8 = 1;
    v32 = v29->f0x104_32;
    v29->f0x104_32 = v32 + 1;
    *(uint32_u *)((void *)v29 + ((int64_t)v32 << 2) + 132) = 0x8fdb7afb;
    v33 = *(ptr_u *)v28;
    v34 = v33->f0x80_32;
    v33->f0x80_32 = v34 + 1;
    *(uint32_u *)((void *)v33 + ((int64_t)v34 << 2)) = 0x37bcfbdc;
    v35 = *(ptr_u *)v28;
    v36 = v35->f0x80_32;
    v35->f0x80_32 = v36 + 1;
    *(uint32_u *)((void *)v35 + ((int64_t)v36 << 2)) = 0xf9ee54c5;
    v37 = *(ptr_u *)v28;
    v38 = v37->f0x80_32;
    v37->f0x80_32 = v38 + 1;
    *(uint32_u *)((void *)v37 + ((int64_t)v38 << 2)) = 0x667d1514;
    v39 = *(ptr_u *)v28;
    v40 = v39->f0x80_32;
    v39->f0x80_32 = v40 + 1;
    *(uint32_u *)((void *)v39 + ((int64_t)v40 << 2)) = 0xeed4e1;
    v41 = *(ptr_u *)v28;
    v42 = v41->f0x80_32;
    v41->f0x80_32 = v42 + 1;
    *(uint32_u *)((void *)v41 + ((int64_t)v42 << 2)) = 0xe050c62b;
    v43 = *(ptr_u *)v28;
    v44 = v43->f0x80_32;
    v43->f0x80_32 = v44 + 1;
    *(uint32_u *)((void *)v43 + ((int64_t)v44 << 2)) = 0x6d9421e8;
    v45 = *(ptr_u *)v28;
    v46 = v45->f0x80_32;
    v45->f0x80_32 = v46 + 1;
    *(uint32_u *)((void *)v45 + ((int64_t)v46 << 2)) = 0x718ab9ce;
    v47 = *(ptr_u *)v28;
    v48 = v47->f0x188_32;
    v47->f0x188_32 = v48 + 1;
    *(uint32_u *)((void *)v47 + ((int64_t)v48 << 2) + 264) = 0x6d9421e8;
    v49 = *(ptr_u *)v28;
    v50 = v49->f0x188_32;
    v49->f0x188_32 = v50 + 1;
    *(uint32_u *)((void *)v49 + ((int64_t)v50 << 2) + 264) = 0x718ab9ce;
    v51 = *(ptr_u *)v28;
    v52 = v51->f0x188_32;
    v51->f0x188_32 = v52 + 1;
    *(uint32_u *)((void *)v51 + ((int64_t)v52 << 2) + 264) = 0xe050c62b;
    v53 = *(ptr_u *)v28;
    v54 = v53->f0x20c_32;
    v53->f0x20c_32 = v54 + 1;
    *(uint32_u *)((void *)v53 + ((int64_t)v54 << 2) + 396) = 0x6d9421e8;
    return;
}

void sub_142cf3720(struct s_142cf3720_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v20, v26, v28;
    uint32_t v2, v5, v9, v10, v12, v13, v14, v15, v33;
    void *v3, *v7, *v23, *v30, *v36, *v37;
    int64_t v4, v6, v8, v16, v17, v22, v29, v31, v32, v34, v38, v39;
    uint8_t v11;
    v256_t v18, v19, v21, v24, v25, v27;
    struct s_142cf3720_32 *v35;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_147c28000;
        v3 = *(ptr_u *)&g_147c28008;
        if (v2 != 0) {
            v4 = *(uint64_u *)a2;
            v5 = v2 - 1;
            v6 = v5 & (uint32_t)v4;
            v7 = v3 + (v6 << 4);
            v8 = *(uint64_u *)v7;
            if (v8 != v4) {
                while (v8 != 0) {
                    v6 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 16) >> 4) & v5;
                    v7 = v3 + (v6 << 4);
                    v8 = *(uint64_u *)v7;
                    if (v8 == v4) goto L_b34;
                }
                v9 = *(uint32_u *)&g_147c28004;
                if (v9 == v2 * 75 / 100) {
                    v10 = v2;
                    goto L_b8;
                }
                *(uint64_u *)v7 = v4;
                v11 = 1;
                *(uint32_u *)&g_147c28004 = v9 + 1;
                v12 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 4);
                if (v2 == v12) {
                    v6 = v2;
                    break;
                }
                v6 = v12;
                for (;;) {
                    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 4)) != 0) goto break_b38;
                    v13 = (uint32_t)v6 + 1;
                    if (v2 == v13) {
                        v6 = v2;
                        goto break_b38;
                    }
                    v6 = v13;
                }
            }
            for (;;) {
            L_b34:
                if (v2 == (uint32_t)v6) break;
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                    v11 = 0;
                    goto break_b38;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v11 = 0;
            v6 = v2;
            break;
        }
        v10 = 0;
    L_b8:
        v14 = v2 << 1;
        v15 = v14 < 33 ? 32 : v14;
        v16 = sub_144d9c140(8, (uint64_t)v15 << 4);
        *(uint64_u *)&g_147c28008 = v16;
        *(uint32_u *)&g_147c28000 = v15;
        v17 = ((uint64_t)v15 + 3) & 0xfffffffffffffffc;
        v18 = zext256_64((uint64_t)v15 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = (void *)(v16 + 48);
        do {
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                *(uint64_u *)(v23 - 48) = 0;
            }
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 - 32) = 0;
            }
            v27 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v23 = 0;
            }
            v22 = v22 + 4;
            v23 = v23 + 64;
        } while (v17 != v22);
        if (v10 != 0) {
            v29 = ((uint64_t)v10 << 4) + (uint64_t)v3;
            v30 = v3;
            do {
                v31 = *(uint64_u *)v30;
                if (v31 == 0) goto continue_b29;
                v32 = *(uint64_u *)&g_147c28008;
                v33 = *(uint32_u *)&g_147c28000 - 1;
                v34 = (uint32_t)v31 & v33;
                v35 = (struct s_142cf3720_32 *)(v32 + (v34 << 4));
                if (__builtin_expect(!!(v35->f0x0_64 != 0), 0)) {
                    v36 = (void *)(v32 + 16);
                    do {
                        v34 = (uint32_t)(((v34 << 4) + (uint64_t)v36 - v32) >> 4) & v33;
                        v35 = (struct s_142cf3720_32 *)(v32 + (v34 << 4));
                    } while (v35->f0x0_64 != 0);
                }
                v35->f0x0_64 = v31;
                v37 = v30 + 8;
                v38 = *(uint64_u *)v37;
                *(uint64_u *)v37 = 0;
                v35->f0x8_64 = v38;
                v39 = *(uint64_u *)v37;
                if (v39 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 20);
                }
                *(uint64_u *)v30 = 0;
            continue_b29:
                v30 = v30 + 16;
            } while ((uint64_t)v30 != v29);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b38:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v6;
    a1->f0x10_8 = v11;
    return;
}
