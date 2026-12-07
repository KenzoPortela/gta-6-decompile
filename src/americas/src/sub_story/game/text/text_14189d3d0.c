#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_14189d3d0(struct class_146663950 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14189d3d0_32 *v3;
    struct s_14189d3d0_33 *v5;

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(sub_140d761f0(v1) != 0), 0)) {
        if (a2 != 7 || a1->f0x470_8 == 0) {
            sub_14189d4b0(a1); return;
        }
        v2 = sub_1446def20(a1);
    } else {
        v3 = (struct s_14189d3d0_32 *)sub_1411d14d0(v1);
        if (v3 == NULL) {
            sub_14189d4b0(a1); return;
        }
        if (a2 > 41) {
            sub_14189d4b0(a1); return;
        }
        v4 = (uint64_t)a2 & 0x3f;
        if (__builtin_expect(!!(lshr64(58, v4) & 1), 0)) {
            if ((a1->f0x1be_8 & 0x40) == 0) {
                sub_14189d4b0(a1); return;
            }
        } else if (lshr64(0x10001dd80, v4) & 1) {
            v5 = (struct s_14189d3d0_33 *)((void * (*)(FD_ANYARGS))sub_145048680)(v3->f0x9c_32, 128);
            if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
                sub_14189d4b0(a1); return;
            }
        } else {
            if (!(lshr64(0x34000000000, v4) & 1)) {
                sub_14189d4b0(a1); return;
            }
            if (((uint32_t)a1->f0x1ca_16 & 0x4008) == 0) {
                if (a1->f0x343_8 != 1) {
                    sub_14189d4b0(a1); return;
                }
            }
        }
        v2 = sub_14189d4d0(a1);
    }
    if ((uint8_t)v2 == 0) {
        sub_14189d4b0(a1); return;
    }
    return;
}

void sub_14189d4b0(struct class_146663950 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 1280, 0); return;
}

int32_t sub_14189d4d0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v10, v11, v12;
    uint64_t v2, v9;
    struct s_14189d4d0_32 *v3;
    void *v6, *v7;
    struct s_1452a2530_0 *v8;
    uint8_t local_478[64];
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 2) {
        return 0;
    }
    v8 = (struct s_1452a2530_0 *)a1->f0x10_64;
    sub_145071840(local_478);
    v9 = sub_14189d6b0(a1, local_478);
    v10 = v9;
    if ((uint8_t)v9 == 0) {
        return v10;
    }
    sub_1452a2590(local_438);
    *(uint32_u *)&local_438[144] = 0x5760d524;
    sub_140fc3930(local_438, local_478);
    v11 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5d0(v7, v11) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140803cf0(v7, v11, 48) != 0), 0)) {
            v12 = 0xba1ce834;
        } else {
            v12 = (uint32_t)sub_141557050(v7, v11) == 1 ? (uint32_t)0xf8592bc5 : 0xfd91f1eb;
        }
        *(uint32_u *)&local_438[144] = v12;
    }
    if (__builtin_expect(!!(((uint32_t)a1->f0x1ca_16 & 0x4008) != 0 || a1->f0x343_8 == 1), 0)) {
        sub_140905690(local_438, 0.5f);
    }
    sub_14048acc0(local_298, 0, 62, local_438, 1);
    sub_1452a2530(v8, (void *)a1 + 1280, local_298, 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return v10;
}

int8_t sub_14189d6b0(struct class_146663950 *a1, struct s_14096b6e0_0 *a2)
{
    struct s_14189d6b0_32 *v1, *v9;
    int32_t v2, v3;
    struct s_14189d6b0_36 *v4;
    int32_t v5, v7, v8, v12, v17, v32, v44;
    struct s_14189d6b0_37 *v6;
    uint64_t v10, v14, v30, v46;
    struct s_1450e17d0_0 *v11;
    struct s_144dc4670_1 *v13;
    uint128_t v15, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39,
        v40, v45;
    struct s_14189d6b0_39 *v18;
    int16_t v19, v20, v43;
    struct s_14189d6b0_34 *v31;
    struct s_14189d6b0_33 *v41;
    uint16_t v42;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_14189d6b0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0xd0_32 << 7;
    v3 = v2 >> 25;
    if (__builtin_expect(!!(v3 != 46 && ((v3 >= 38 && (a1->f0x1c8_32 & 0x40080000) != 0) || (a1->f0x343_8 == 1 && v2 >= 234881024))), 1)) {
        v4 = (struct s_14189d6b0_36 *)sub_145226dc0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint32_t)sub_1439a6a70(v4->f0x680_32) != 0) {
                v5 = v4->f0x660_32;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)&g_14abb6918;
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (struct s_14189d6b0_32 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                        ((int32_t (*)(FD_ANYARGS))sub_145224ba0)(a2, v9, 0,   &v10);
                        return 1;
                    }
                }
                v9 = NULL;
                ((int32_t (*)(FD_ANYARGS))sub_145224ba0)(a2, v9, 0,   &v10);
                return 1;
            }
        }
    }
    v11 = (struct s_1450e17d0_0 *)sub_144db62b0(v1);
    if (v11 == NULL) {
        return 0;
    }
    v12 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5d0(v1, v12) == 0) {
        v13 = NULL;
    } else {
        v13 = (struct s_144dc4670_1 *)sub_14096f9f0(v1, v12);
    }
    v9 = (struct s_14189d6b0_32 *)sub_1410eaa40(a1, 1);
    local_fc = 0xffffffff;
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 81))(v9)   == 0) {
            v14 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v9, 21)(v9), local_f8, 0x34c53e77);
            if (*(uint8_t *)local_f8 == 0) {
                v14 = 0xffffffff;
            } else {
                v14 = *(uint32_u *)&local_f8[4];
            }
        }
        local_fc = v14;
    } else {
        if ((uint8_t)sub_14189dcf0(a1->f0xd0_32, v1, v13) == 0) {
            v15 = *(uint128_t *)((void *)a1 + 1904);
            v16 = v_fcmp_une32x4(v15, 0);
            if ((v16 & u128(0x8000000080000000, 0x8000000080000000)) == 0 || ((a1->f0x1ba_8 & 0x20) == 0 && (a1->f0x1c9_8 & 0x40) == 0)) {
                if ((uint8_t)sub_1414e1ee0(v1, a1->f0x314_32) == 0) {
                    v17 = (uint32_t)sub_140970550(v11, a1->f0x318_32);
                    local_fc = v17;
                    v14 = v17;
                    goto L_b12;
                }
                if (__builtin_expect(!!(v1->f0xfa_8 == 8), 0)) {
                    if ((uint8_t)sub_14527f5c0(a1->f0x10_64, 1, 0, 1) == 0) {
                        v18 = *(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248);
                        v19 = v18->f0x102_16;
                        v20 = v18->f0x104_16;
                        if (((v20 == -1) | (v19 == -1)) == 0) {
                            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_f8 = 0x3f800000;
                            *(uint32_u *)&local_f8[20] = 0x3f800000;
                            *(uint32_u *)&local_f8[40] = 0x3f800000;
                            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_b8 = 0x3f800000;
                            *(uint32_u *)&local_b8[20] = 0x3f800000;
                            *(uint32_u *)&local_b8[40] = 0x3f800000;
                            VCALL(v1, 27)(v1, (uint32_t)v19, local_f8, 1);
                            VCALL(v1, 27)(v1, (uint32_t)v20, local_b8);
                            v21 = *(uint128_t *)local_f8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v21, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v22 = *(uint128_t *)&local_f8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v22, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) && (v23 = *(uint128_t *)&local_f8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v23, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                                v24 = *(uint128_t *)&local_f8[48];
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
                                    v16 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                                    goto L_b21;
                                }
                            }
                            v25 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v25, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v26 = *(uint128_t *)&local_b8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v26, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
                                v27 = *(uint128_t *)&local_b8[32];
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v27, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                                    v28 = *(uint128_t *)&local_b8[48];
                                    v16 = v_fcmp_ole32x4(0, v_fadd32x4(v28, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v16) & 7) == 0) goto L_b21;
                                }
                            }
                            v29 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_f8[48], *(uint128_u *)&local_b8[48]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v30 = (uint64_t)local_58;
                            goto L_b50;
                        }
                    }
                }
            L_b21:
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, v16)   == 0) {
                    v9 = v1;
                    goto L_b31;
                }
                v31 = (struct s_14189d6b0_34 *)sub_1451edd10(v1, a1->f0x314_32);
                if (v31 == NULL) {
                    v9 = v1;
                    goto L_b31;
                }
                v32 = v31->f0x28_32;
                if (v32 == 0) {
                    v9 = v1;
                    goto L_b31;
                }
                sub_1400746e0(VCALL(v1, 21)(v1), v32, &local_fc);
                v14 = local_fc;
                goto L_b12;
            }
            v33 = *(uint128_t *)((void *)v1 + 112);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)));
            v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)((void *)v1 + 64)), 0, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)((void *)v1 + 80)), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)((void *)v1 + 96)), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
            v30 = (uint64_t)local_48;
        L_b50:
            *(uint128_t *)v30 = v29;
            ((uint64_t (*)(FD_ANYARGS))sub_14096b6e0)(a2, v1, v30, 0,   &v10);
            return 1;
        }
        v41 = (struct s_14189d6b0_33 *)sub_1450e17d0(v11, a1->f0x310_32);
        v42 = v41->f0x34_16;
        if (__builtin_expect(!!(v42 == 0xffff), 0)) {
            v43 = v41->f0x30_16;
        } else {
            v43 = v42;
        }
        v44 = v43;
        local_fc = v44;
        v14 = v44;
    L_b12:
        v9 = v1;
    }
    if ((uint32_t)v14 != -1) {
        v45 = 0;
        v46 = (uint64_t)local_68;
        goto L_b15;
    }
L_b31:
    if (__builtin_expect(!!(v1->f0xfa_8 != 1), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_145224ba0)(a2, v9, 0,   &v10);
        return 1;
    }
    v10 = sub_140970550(v11, a1->f0x318_32);
    local_fc = v10;
    if ((uint32_t)v10 == -1) {
        return 1;
    }
    v45 = 0;
    v46 = (uint64_t)local_78;
    v14 = (uint32_t)v10;
L_b15:
    *(uint128_t *)v46 = v45;
    ((void (*)(FD_ANYARGS))sub_141028f90)(a2, v9, v14, v46,   &v10);
    return 1;
}

uint64_t sub_14189dcf0(uint32_t a1, struct s_14000b830_0 *a2, struct s_144dc4670_1 *a3)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 > 55 || !(((uint64_t)0x80400800000000 >> ((uint64_t)v1 & 0x3f)) & 1)) {
        return sub_144dc4670(a2, a3, 0, 0);
    }
    return 0;
}
