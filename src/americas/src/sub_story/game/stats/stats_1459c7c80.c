#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459c7c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/control/control_141125870.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/stats/stats_141cb2520.h"
#include "americas/src/sub_story/game/stats/stats_141cb2540.h"
#include "americas/src/sub_story/game/stats/stats_141cb2660.h"
#include "americas/src/sub_story/game/stats/stats_141cb2b40.h"
#include "americas/src/sub_story/game/animation/animation_143094bd0.h"
#include "americas/src/sub_story/game/audio/audio_1430a9800.h"
#include "americas/src/sub_story/game/audio/audio_1430a9990.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

int32_t sub_1459c7c80(struct class_1463c9130 *a1, struct s_1459c7c80_1 *a2)
{
    void *v1, *v8, *v9, *v15, *v20, *v21, *v34, *v37, *v40, *v41, *v49;
    int32_t v2, v5, v6, v7, v13, v16, v18, v19, v27, v33, v43, v46, v47, v59;
    struct s_1459c7c80_32 *v3;
    uint64_t v4, v30, v31, v42, v48, v52, v53, v56, v57, v58;
    struct s_1459c7c80_33 *v10;
    uint128_t v11, v23, v24, v26, v29, v32, v50, v51, v54, v55, v60, v61;
    v256_t v12, v22, v35, v36, v38, v39;
    uint8_t v14;
    struct s_1459c7c80_36 *v17;
    struct s_1459c7c80_37 *v25;
    struct s_1459c7c80_34 *v28;
    struct s_1412c6f80_2 *v44;
    struct s_1459c7c80_39 *v45;
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[12];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[64];

    sub_1459c8410(a1, a2);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1d8 = 0x3f800000;
    *(uint32_u *)&local_1d8[20] = 0x3f800000;
    v1 = (void *)a1->f0x368_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x378_32;
    if (v2 == 0x1ffff) {
        v3 = (struct s_1459c7c80_32 *)__clobbered_rdx;
        v4 = v2;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v3->f0x30_32) != 0) {
            v4 = v2;
        } else {
            v7 = v2 & 0xfffe0000;
            if (!((v6 & 0x7fe0000) != v7)) {
                v8 = (void *)v3->f0x0_64;
                if (v8 != NULL) {
                    v9 = v8 + v5 * v3->f0x8_32;
                    v10 = (struct s_1459c7c80_33 *)sub_144fbbe70(*(uint32_u *)(v9 + 156));
                    if (v10 == NULL) goto L_b22;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v10->f0x40_64 + 228),   &v11);
                    a1->f0x394_32 = v11;
                    sub_145310bd0(v10, local_88);
                    v12 = *(v256_u *)local_88;
                    *(v256_u *)((void *)a1 + 400) = *(v256_u *)&local_88[32];
                    *(v256_u *)((void *)a1 + 368) = v12;
                    sub_1411244c0(v9, (void *)a1 + 304);
                    if ((uint8_t)sub_140e7c4f0(a2, a1->f0x368_64) == 0) {
                        a1->f0x500_8 = a1->f0x500_8 | 0x40;
                    }
                    v13 = *(uint32_u *)(v10->f0x40_64 + 52);
                    if ((((v13 & 0x280000) == 0x80000) | (((uint8_t)v13 & 1) == 0)) == 0) {
                        a1->f0x4fd_8 = a1->f0x4fd_8 | 1;
                    }
                    if ((uint8_t)sub_141cb2660(a2, a1->f0x368_64) != 0) {
                        a1->f0x502_8 = a1->f0x502_8 | 8;
                    }
                    v14 = *(uint8_t *)(v10->f0x50_64 + 13);
                    if ((uint8_t)sub_1459c8380(v14) != 0) {
                        a1->f0x500_8 = a1->f0x500_8 | 0x80;
                    }
                    if ((uint8_t)sub_141cb2520(v14) != 0) {
                        a1->f0x502_8 = a1->f0x502_8 | 1;
                    }
                    v15 = (void *)a1->f0x368_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 32))(v15)   != 0) {
                        a1->f0x501_8 = a1->f0x501_8 | 4;
                    }
                    v16 = a1->f0x37c_32;
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)&g_14abbe2e8;
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                            v20 = (void *)v17->f0x0_64;
                            if (v20 != NULL) {
                                v21 = v20 + v18 * v17->f0x8_32;
                                v22 = *(v256_u *)(v21 + 64);
                                *(v256_u *)&local_1d8[16] = *(v256_u *)(v21 + 80);
                                *(v256_u *)local_1d8 = v22;
                                v23 = *(uint128_t *)(v21 + 112);
                                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                                sub_1411244c0(v21, (void *)a1 + 432);
                                v25 = (struct s_1459c7c80_37 *)sub_144fbbe70(*(uint32_u *)(v21 + 156));
                                if (v25 != NULL) {
                                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v25->f0x40_64 + 228),   &v26);
                                    a1->f0x398_32 = v26;
                                    sub_145310bd0(v25, local_1d8);
                                    v27 = *(uint32_u *)(v25->f0x40_64 + 52);
                                    if ((((v27 & 0x280000) == 0x80000) | (((uint8_t)v27 & 1) == 0)) == 0) {
                                        a1->f0x4fd_8 = a1->f0x4fd_8 | 2;
                                    }
                                }
                            }
                        }
                    }
                    v28 = (struct s_1459c7c80_34 *)v10->f0x40_64;
                    if ((v28->f0x39_8 & 1) != 0) {
                        a1->f0x500_8 = a1->f0x500_8 | 0x20;
                    }
                    if (v28->f0x20_16 == 1) {
                        v29 = *(uint32_u *)&g_149a630d8;
                        local_d8 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_d8, local_a8);
                        sub_140e7c2b0(v10, local_98, local_a8);
                        v30 = sub_140e7c450(v10, local_98);
                        v31 = sub_140e7c3c0(v10, (uint8_t)v30, v29);
                        a1->f0x4f8_64 = ((uint32_t)(uint8_t)v31 << 19) | ((uint32_t)((uint8_t)v30 ^ 1) << 18) | (a1->f0x4f8_64 & 0xfffffffffff3ffff);
                    }
                    v32 = *(uint128_t *)((void *)a2 + 112);
                    v33 = a2->f0x9c_32;
                    local_e8 = v32;
                    sub_141cb2540(local_88, &local_e8, v33);
                    local_f8 = v32;
                    sub_144dc3790(&local_f8, local_b8);
                    a1->f0x3a4_f32 = *(float_u *)&local_b8[8] - *(float_u *)&local_88[8];
                    goto L_b22;
                }
                v4 = v7;
            } else {
                v4 = v7;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 19))(v1, v3, v4)   == 0), 1)) {
        return 0;
    }
    v34 = (void *)a1->f0x368_64;
    VCALL(v34, 3)(v34, local_88);
    v35 = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 336) = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 304) = v35;
    v36 = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 368) = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 400) = v36;
    v37 = (void *)a1->f0x370_64;
    if (v37 != NULL) {
        VCALL(v37, 3)(v37, local_88);
        v38 = *(v256_u *)local_88;
        *(v256_u *)((void *)a1 + 464) = *(v256_u *)&local_88[32];
        *(v256_u *)((void *)a1 + 432) = v38;
        v39 = *(v256_u *)&local_88[32];
        *(v256_u *)local_1d8 = *(v256_u *)local_88;
        *(v256_u *)&local_1d8[32] = v39;
    }
    a1->f0x500_8 = a1->f0x500_8 | 0x40;
    a1->f0x4fd_8 = a1->f0x4fd_8 | 3;
L_b22:
    v40 = (void *)a1->f0x370_64;
    if (v40 != NULL) {
        v41 = (void *)a1->f0x368_64;
        local_108 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_108, local_c8);
        if ((uint8_t)sub_1459c85b0(local_c8, v41, v40) != 0) {
            a1->f0x502_8 = a1->f0x502_8 | 2;
        }
    }
    v42 = sub_1459c83a0(a2);
    a1->f0x500_32 = ((uint32_t)(uint8_t)v42 << 18) | (a1->f0x500_32 & 0xfffbffff);
    v43 = a1->f0x378_32;
    if (v43 == 0x1ffff) {
        v44 = NULL;
    } else {
        v45 = *(ptr_u *)&g_14abbe2e8;
        v46 = v43 & 0x1ffff;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
        if (__builtin_expect(!!((~v47 & v45->f0x30_32) != 0), 1)) {
            v44 = NULL;
        } else if ((v47 & 0x7fe0000) != (v43 & 0xfffe0000)) {
            v44 = NULL;
        } else {
            v44 = (struct s_1412c6f80_2 *)(v46 * v45->f0x8_32 + v45->f0x0_64);
        }
    }
    v48 = sub_1412c6f80(a2, a1->f0x368_64, v44);
    a1->f0x500_32 = ((uint32_t)(uint8_t)v48 << 4) | (a1->f0x500_32 & 0xffffffef);
    v49 = (void *)a2 + 112;
    v50 = *(uint128_t *)v49;
    v51 = *(uint128_t *)((void *)a1 + 352);
    local_128 = *(uint128_t *)((void *)a1 + 320);
    local_118 = v50;
    local_138 = v51;
    v52 = sub_14106c890(&local_118, &local_128, &local_138);
    v53 = ((uint64_t)(uint8_t)v52 << 32) | (a1->f0x4f8_64 & 0xfffffffeffffffff);
    a1->f0x4f8_64 = v53;
    v54 = *(uint128_t *)v49;
    v55 = *(uint128_t *)((void *)a1 + 416);
    local_158 = *(uint128_t *)((void *)a1 + 384);
    local_148 = v54;
    local_168 = v55;
    v56 = sub_14106c890(&local_148, &local_158, &local_168);
    v57 = v53 & 0xffffffffffffbfff;
    v58 = ((uint32_t)(uint8_t)v56 << 14) | v57;
    v59 = (v57 & 0xffffffffffffff00) | 1;
    a1->f0x4f8_64 = v58;
    if (a1->f0x370_64 == 0) {
        return v59;
    }
    v60 = *(uint128_t *)v49;
    v61 = *(uint128_t *)&local_1d8[48];
    local_188 = *(uint128_t *)&local_1d8[16];
    local_178 = v60;
    local_198 = v61;
    a1->f0x4f8_64 = ((uint32_t)(uint8_t)sub_14106c890(&local_178, &local_188, &local_198) << 15) | (v58 & 0xffffffffffff7fff);
    return v59;
}

uint64_t sub_1459c8380(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)6136 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 13));
}

int32_t sub_1459c83a0(struct s_1459c83a0_0 *a1)
{
    uint32_t v1;
    struct s_1459c83a0_32 *v2;
    uint64_t v3;
    struct s_1459c83a0_33 *v4;
    struct s_140be9bd0_0 *v5;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1418308a0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1459c83a0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_1459c83a0_33 *)v2->f0x10b8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (v4->f0xe0e_8 > 3) {
                return v3;
            }
        }
    }
    v3 = (v3 & 0xffffffffffffff00) | 1;
    v5 = (struct s_140be9bd0_0 *)sub_1450718b0(a1, 1);
    if (v5 != NULL) {
        if ((uint8_t)sub_140be9bd0(v5) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_1459c8410(struct class_1463c9130 *a1, struct s_1459c8750_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v9, v11;
    struct s_1459c8410_32 *v3;
    struct s_1459c8410_33 *v7;
    uint64_t v8;
    struct s_1459c8410_35 *v10;

    v1 = (void *)a1->f0x368_64;
    if (v1 == NULL) {
        return;
    }
    sub_14106b6a0((void *)a1 + 880, VCALL(v1, 31)(v1));
    v2 = a1->f0x378_32;
    if (v2 == 0x1ffff) {
        sub_1459c8750(a1, a2); return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        sub_1459c8750(a1, a2); return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        sub_1459c8750(a1, a2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_1459c8750(a1, a2); return;
    }
    v7 = (struct s_1459c8410_33 *)sub_144fbbe70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        sub_1459c8750(a1, a2); return;
    }
    v8 = sub_140c82270(*(uint64_u *)(v7->f0x40_64 + 24));
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x37c_32 = v9;
    sub_1459c8750(a1, a2); return;
}

uint64_t sub_1459c8510(struct s_1459c8510_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1459c8510_32 *v2;
    void *v5;
    struct s_1459c8510_33 *v6;
    struct s_1459c8510_35 *v7;
    uint64_t v8;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_1459c8510_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_1459c8510_35 *)sub_140c82270(*(uint64_u *)(v6->f0x40_64 + 24));
            if (v7 != NULL) {
                v8 = sub_14106b3a0(v7->f0x9c_32);
                return v8 == 0 ? v8 : v8 + 16;
            }
        }
    }
    return 0;
}

int32_t sub_1459c85b0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v10, v12, v14;
    struct s_1459c85b0_32 *v4;
    struct s_1459c85b0_33 *v5;
    uint128_t v6;
    uint32_t v7;
    struct s_1459c85b0_35 *v8;
    struct s_1459c85b0_36 *v9;
    struct s_140e7c070_0 *v11;
    struct s_1459c85b0_34 *v13;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = VCALL(a2, 20)(a2);
    if ((uint8_t)v1 != ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 20))(a3)) {
        v2 = (uint32_t)v1;
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = VCALL(a2, 23)(a2);
    v2 = (uint32_t)v3;
    if ((uint8_t)v3 != ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 23))(a3)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1459c85b0_32 *)VCALL(a3, 1)(a3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1459c85b0_33 *)sub_144fbbe70(v4->f0x9c_32);
        if (v5 != NULL) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v5->f0x40_64 + 234),   &v6);
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v6)), 0)) {
                v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(0.005f > as_f32((uint32_t)v6))) {
                v7 = (v2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_1415140c0(v5, 1) == 0) {
                    return v7;
                }
            }
        }
    }
    v8 = (struct s_1459c85b0_35 *)VCALL(a2, 1)(a2);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1459c85b0_36 *)sub_144fbbe70(v8->f0x9c_32);
    if (v9 != NULL) {
        local_48 = *(uint128_t *)a1;
        sub_140e7c2b0(v9, local_38, &local_48);
        v10 = sub_140e7c450(v9, local_38);
        if ((uint8_t)v10 != (uint8_t)sub_140e7c450(v5, local_38)) {
            v2 = (uint32_t)v10;
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v11 = (struct s_140e7c070_0 *)v9->f0x40_64;
        v12 = sub_140e7c070(v11, (uint8_t)*(uint16_u *)(v9->f0x50_64 + 6));
        v2 = (uint32_t)v12;
        v13 = (struct s_1459c85b0_34 *)v5->f0x40_64;
        if ((uint8_t)v12 != (uint8_t)sub_140e7c070(v13, (uint8_t)*(uint16_u *)(v5->f0x50_64 + 6))) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v14 = sub_140e7c060(v11);
        if ((uint8_t)v14 != (uint8_t)sub_140e7c060(v13)) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

__regs_t sub_1459c8750(struct class_1463c9130 *a1, struct s_1459c8750_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    void *rax;
    struct s_1459c8750_32 *v1, *v2, *v3, *v5, *v9, *v10;
    uint128_t v4, v6, v7;
    void *v8, *v18;
    uint8_t v11;
    uint64_t v12, v13, v14, v20;
    uint32_t v15, v17, v19, v21, v23, v25;
    struct s_1459c8750_33 *v16;
    struct s_1459c8750_34 *v22;
    struct s_1459c8750_35 *v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    if ((a1->f0x502_8 & 2) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_1459c8750_32 *)a1->f0x368_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)VCALL(v1, 29)(v1,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (struct s_1459c8750_32 *)a1->f0x368_64;
    rax = (void *)VCALL(v2, 32)(v2,   &xmm0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = (struct s_1459c8750_32 *)a1->f0x368_64;
    rax = (void *)VCALL(v3, 22)(v3, 0,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)((int8_t (*)(FD_ANYARGS))sub_141cb2b40)(a2, a1->f0x368_64, __noarg,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    xmm0 = sub_144e2d5a0(rax + 5264, a2, &local_b8, 2, 0);
    if (__builtin_expect(!!((a1->f0x501_8 & 2) != 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_141125870)(xmm0, 1.0f,   &v4);
        v5 = (struct s_1459c8750_32 *)a1->f0x368_64;
        VCALL(v5, 18)(v5, &local_b8, 0,   &rax);
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, &local_68);
        v6 = v_fsub32x4(local_b8, local_68);
        v7 = v_fmul32x4(v6, v6);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v4) * as_f32((uint32_t)v4)), 0)) {
            a1->f0x500_8 = a1->f0x500_8 | 8;
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    if (__builtin_expect(!!(*(float_u *)&g_149a63004 > as_f32((uint32_t)xmm0)), 0)) {
        v8 = (void *)a2 + 112;
        local_98 = *(uint128_t *)v8;
        sub_144dc3790(&local_98, local_78);
        v9 = (struct s_1459c8750_32 *)((void * (*)(FD_ANYARGS))sub_1430a9800)(a1->f0x368_64, a1->f0x370_64, local_78,   &xmm0);
        v10 = (struct s_1459c8750_32 *)a1->f0x368_64;
        if (v10 == v9) {
            v10 = (struct s_1459c8750_32 *)a1->f0x370_64;
        }
        v11 = v9 == NULL;
        if (__builtin_expect(!!(((v10 == NULL) | v11) != 0), 0)) {
            rax = (void *)(((uint64_t)v9 & 0xffffffffffffff00) | v11);
            return __regs(  (uint64_t)rax,   xmm0);
        }
        local_a8 = *(uint128_t *)v8;
        v12 = ((int32_t (*)(FD_ANYARGS))sub_1430a9990)(v9, v10, &local_a8,   &xmm0);
        v13 = (uint8_t)v12;
        rax = (void *)g_146755244 + *(int32_u *)(g_146755244 + (v13 << 2));
        switch (v13) {
        case 0:
            sub_14106b6a0((void *)a1 + 872, v9);
            v14 = VCALL(v9, 1)(v9);
            if (v14 == 0) {
                v15 = 0x1ffff;
            } else {
                v16 = *(ptr_u *)&g_14abbe2e8;
                v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            }
            a1->f0x378_32 = v15;
            sub_14106b6a0((void *)a1 + 880, v10);
            v18 = (void *)v10->f0x0_64;
            v19 = 0x1ffff;
            break;
        case 1:
            sub_14106b6a0((void *)a1 + 872, v10);
            v20 = VCALL(v10, 1)(v10);
            if (__builtin_expect(!!(v20 == 0), 1)) {
                v21 = 0x1ffff;
            } else {
                v22 = *(ptr_u *)&g_14abbe2e8;
                v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            }
            a1->f0x378_32 = v21;
            sub_14106b6a0((void *)a1 + 880, v9);
            v18 = (void *)v9->f0x0_64;
            v10 = v9;
            v19 = 0x1ffff;
            break;
        case 2:
            a1->f0x500_8 = a1->f0x500_8 | 8;
            return __regs(  (uint64_t)rax,   xmm0);
        case 3:
            return __regs(  (uint64_t)rax,   xmm0);
        default:
            __indirect_jump(__undef64(),   rax,   g_146755244,   (void *)a1 + 872,   a1,   a2,   v10,   (void *)a1 + 880,   v9);
        }
        rax = (void *)((fn_t)*(uint64_u *)(v18 + 8))(v10,   &xmm0);
        if (rax != NULL) {
            v24 = *(ptr_u *)&g_14abbe2e8;
            v25 = (uint32_t)(((uint64_t)rax - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            rax = (void *)(uint64_t)v25;
        }
        a1->f0x37c_32 = v19;
    } else {
        rax = (void *)((uint64_t (*)(FD_ANYARGS))sub_1459c8a80)(a1->f0x368_64, a2, 0,   &xmm0);
        if ((uint8_t)(uint64_t)rax != 0) {
            a1->f0x500_8 = a1->f0x500_8 | 8;
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

uint64_t sub_1459c8a80(void *a1, struct s_1459c8a80_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1459c8a80_32 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t local_120;
    uint8_t local_11c[4];
    uint8_t local_118[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (void *)VCALL(a1, 30)(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, local_118);
    if (__builtin_expect(!!((uint8_t)sub_1459c85b0(local_118, a1, v1) != 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1459c8a80_32 *)sub_144e2c880(v3);
    local_c8 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v5, 1,   &v6);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_141083330(local_a8, a2, 1);
        v7 = *(uint128_t *)local_a8;
        v8 = v_fmul32x4(v7, v7);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f) {
            v9 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            v6 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9) + 3.1415927f), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32)), insert128(v9, as_u32(as_f32((uint32_t)v9) + -6.2831855f), 0, 32));
        }
    }
    sub_1459c8da0(local_a8, a1);
    v10 = VCALL(a1, 10)(a1);
    v11 = cosf(v6);
    v12 = sinf(v6);
    v13 = *(uint128_t *)local_118;
    v14 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)&local_118[4]), 0, 32);
    local_f0 = v13;
    VCALL(a1, 8)(a1, &local_f8);
    v15 = *(uint128_t *)&local_a8[48];
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v10) * *(float_u *)&g_149a63018);
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), (uint128_t)local_f8);
    local_100 = v_fsub32x4(v15, v17);
    local_d8 = v_shuffle32x4(insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v12)), 0, 32), v14, 0, 4, 2, 3);
    local_e8 = v_fadd32x4(v17, v15);
    if ((uint8_t)sub_145202c80(local_11c, &local_120, &local_f0, &local_d8, &local_100, &local_e8, 0) != 0) {
        v18 = local_120;
        v2 = (uint32_t)(v_fcmp_olt32x4(0, v18) & v_fcmp_olt32x4(v18, 0x3f800000));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_1459c8d00(struct s_1459c8d00_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1459c8d00_32 *v3;
    void *v6, *v7;
    struct s_144fbdf60_0 *v8;
    uint64_t local_28;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
    } else {
        v7 = v6 + v4 * v3->f0x8_32;
        v8 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            sub_141125710(v8, &local_28);
            *(uint64_u *)a2 = local_28;
            return a2;
        }
        v2 = *(uint128_t *)(v7 + 64);
    }
    *(uint64_u *)a2 = v2;
    return a2;
}

uint64_t sub_1459c8da0(void *a1, void *a2)
{
    struct s_1459c8da0_32 *v1;
    struct s_140f96080_1 *v2;
    uint128_t v3;
    uint64_t v4;
    float v5;
    void *v6;

    v1 = (struct s_1459c8da0_32 *)VCALL(a2, 1)(a2);
    if (v1 != NULL) {
        v2 = (struct s_140f96080_1 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140f96080(a1, v2, 0);
        }
    }
    VCALL(a2, 3)(a2, a1);
    v3 = VCALL(a2, 10)(a2);
    v4 = VCALL(a2, 29)(a2);
    if ((uint8_t)v4 != 0) {
        v5 = as_f32((uint32_t)v3);
    } else {
        v5 = as_f32((uint32_t)v3) * 0.5f;
    }
    v6 = a1 + 48;
    *(uint128_t *)v6 = v_fmuladd32x4(0, *(uint128_u *)(a1 + 32), v_fmuladd32x4(0, *(uint128_u *)(a1 + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)v6)));
    return v4;
}
