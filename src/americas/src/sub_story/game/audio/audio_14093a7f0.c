#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde90.h"
#include "americas/src/sub_story/game/camera/camera_1400be080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_14093a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14093a670.h"
#include "americas/src/sub_story/game/audio/audio_14093ba80.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_144f4f520.h"
#include "americas/src/sub_story/game/network/network_144f4f800.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"
#include "americas/src/sub_story/game/scene/scene_145423840.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffe0.h"

void sub_14093a7f0(struct s_14093a7f0_0 *a1, void *a2, struct s_14093a7f0_2 *a3, struct s_14093a7f0_3 *a4)
{
    struct s_14093a7f0_32 *v1;
    uint32_t v2, v24, v27, v28, v33, v37, v38, v43;
    void *v3, *v29, *v30, *v39, *v40;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v21, v22, v36;
    struct s_14093a7f0_33 *v23;
    uint64_t v25, v31, v32, v34;
    struct s_14093a7f0_37 *v26;
    struct s_14093a7f0_34 *v35;
    struct s_14093a7f0_35 *v41;
    struct s_14093a7f0_36 *v42;
    struct s_14093a7f0_38 *v44;

    v1 = (struct s_14093a7f0_32 *)sub_14093aca0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1414_32;
    a1->f0x1414_32 = v2 + 1;
    *(uint16_u *)((void *)a1 + ((uint64_t)v2 << 1) + 5144) = *(uint16_u *)a2;
    v3 = (void *)a3 + 16;
    *(uint128_t *)v1 = *(uint128_t *)v3;
    *(uint128_t *)((void *)v1 + 640) = *(uint128_t *)v3;
    v4 = *(uint128_t *)((void *)a3 + 32);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)((void *)v1 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v9 = *(uint128_t *)((void *)a3 + 48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)((void *)v1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v14 = *(uint128_t *)((void *)a3 + 64);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    *(uint128_t *)((void *)v1 + 48) = v_fmul32x4(v20, v14);
    *(uint128_u *)((void *)v1 + 100) = *(uint128_t *)((void *)a3 + 80);
    v1->f0x26c_32 = a3->f0x60_32;
    v21 = (v1->f0x80_8 & 0xfe) | a3->f0x64_8;
    v1->f0x80_8 = v21;
    v22 = (v21 & 0xfd) | (a3->f0x65_8 << 1);
    v1->f0x80_8 = v22;
    v1->f0x80_8 = (v22 & 0xf7) | (a3->f0x67_8 << 3);
    v1->f0x81_8 = (v1->f0x81_8 & 0xfe) | a3->f0x68_8;
    v1->f0x290_32 = a3->f0x6c_32;
    v1->f0x264_32 = a3->f0x70_32;
    v1->f0x260_32 = a3->f0x74_32;
    v1->f0x270_32 = a3->f0x78_32;
    *(uint128_t *)((void *)v1 + 80) = *(uint128_t *)((void *)a3 + 128);
    v1->f0x298_8 = a3->f0x90_8;
    v1->f0x78_32 = a3->f0x94_32;
    v1->f0x7c_32 = a3->f0x98_32;
    v1->f0x84_32 = a3->f0x9c_32;
    v1->f0x82_8 = (uint8_t)sub_14093ac50(a1->f0x16d0_64, a1->f0x16d8_16);
    v23 = (struct s_14093a7f0_33 *)a3->f0x0_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        if ((v23->f0xd_8 & 0x10) != 0) {
            v24 = a1->f0x140c_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                if (v26 != NULL) {
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                        v28 = v26->f0x30_32;
                        if ((v27 & v28) == v28) {
                            v29 = (void *)v26->f0x0_64;
                            if (v29 != NULL) {
                                v30 = v29 + (uint32_t)v25 * v26->f0x8_32;
                                if (*(uint8_t *)(v30 + 48) == 3) {
                                    if ((uint8_t)sub_1400be080(v30) == 0) {
                                        v1->f0x80_8 = v1->f0x80_8 | 0x20;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v31 = a4->f0x8_64;
    if (v31 != 0) {
        v32 = a4->f0x0_64;
        if (__builtin_expect(!!(v32 == 0), 0)) {
            ((fn_t)v31)(v1, v20, v18, v19);
        } else {
            ((fn_t)v31)(v32, v1, v18, v19);
        }
    }
    if (__builtin_expect(!!(v1->f0x294_32 != -1), 0)) {
        a1->f0x16f4_8 = a1->f0x16f4_8 | 1;
        sub_1439df970(a1);
    }
    sub_1454cffe0(a1, v1, 0);
    sub_14093b570(v1, a3);
    sub_14093ac30(a1);
    v33 = a1->f0x140c_32;
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 != 0x1ffff) {
        v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
        if (v35 == NULL) {
            v36 = 0;
        } else {
            v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
            if (((v37 >> 17) & 0x3ff) != v33 >> 22) {
                v36 = 0;
            } else {
                v38 = v35->f0x30_32;
                if ((v37 & v38) != v38) {
                    v36 = 0;
                } else {
                    v39 = (void *)v35->f0x0_64;
                    if (v39 == NULL) {
                        v36 = 0;
                    } else {
                        v40 = v39 + (uint32_t)v34 * v35->f0x8_32;
                        if (*(uint8_t *)(v40 + 48) != 3) {
                            v36 = 0;
                        } else {
                            v41 = *(ptr_u *)(v40 + 40);
                            v42 = (struct s_14093a7f0_36 *)sub_144e726b0(*(uint32_u *)(v40 + 156));
                            if (__builtin_expect(!!(v41 == NULL), 1)) {
                                v36 = 0;
                            } else if (v42 == NULL || ((uint32_t)v41->f0xac8_16 & 0x40) == 0) {
                                v36 = 0;
                            } else {
                                v36 = v42->f0x3b8_8 == 3;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v36 = 0;
    }
    if (v36 != 0 || a3->f0x67_8 == 0) {
        v43 = v33;
        sub_14093af10(v43, v1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14093ba80(a1, v1) != 0), 0)) {
        v44 = (struct s_14093a7f0_38 *)sub_140eed560(v1->f0x270_32);
        if (v44 != NULL && v44->f0x68_32 != 0) {
            sub_1410ef380(v1); return;
        }
        return;
    }
    v43 = a1->f0x140c_32;
    sub_14093af10(v43, v1); return;
}

void sub_14093ac30(struct s_14093ac30_0 *a1)
{
    int64_t v1;

    v1 = a1->f0x1414_32;
    sub_145423840((void *)a1 + 5144, (void *)a1 + (v1 << 1) + 5144, v1); return;
}

uint32_t sub_14093ac50(void *a1, uint16_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if (a2 == 0) {
        v1 = 0xffffffff;
        v2 = a1 + ((uint64_t)(v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
        return v1;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a1 + (v3 << 2));
        if (v4 != 0) break;
        v3 = v3 + 1;
        if (a2 == v3) {
            v1 = 0xffffffff;
            v2 = a1 + ((uint64_t)(v1 >> 5) << 2);
            *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
            return v1;
        }
    }
    v1 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
    v2 = a1 + ((uint64_t)(v1 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    return v1;
}

void *sub_14093aca0(void *a1)
{
    struct s_14093aca0_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_1490a2c68);
    if (*(uint64_u *)&g_1490a2ca8 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14093aca0_32 *)sub_1401377e0(&g_1490a2c88, 752);
        if (v1 != NULL) {
            v1->f0x60_32 = 0;
            *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
            v1->f0x74_64 = 0xffffffff3f800000;
            v1->f0x7c_32 = 0xffffffff;
            v1->f0x80_8 = v1->f0x80_8 & 3;
            v1->f0x81_8 = v1->f0x81_8 & 0xfe;
            v1->f0x82_8 = 0;
            v1->f0x84_64 = 0;
            v1->f0x8c_32 = 0xffffffff;
            sub_141122ea0((void *)v1 + 144);
            sub_141122ea0((void *)v1 + 288);
            sub_141122ea0((void *)v1 + 432);
            v1->f0x250_64 = 0;
            v1->f0x260_64 = 0;
            *(uint64_u *)((void *)v1 + 620) = 0xffffffff00000000;
            *(uint64_u *)((void *)v1 + 628) = 0xffffffff;
            *(uint128_t *)((void *)v1 + 640) = 0;
            v1->f0x294_32 = 0xffffffff;
            v1->f0x299_8 = 0;
            v1->f0x2e0_32 = 0;
            *(v256_u *)((void *)v1 + 672) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 704) = v256(0, 0, 0, 0);
            v1->f0x290_32 = *(uint32_u *)&g_14abce284;
        }
        *(uint16_u *)a1 = ((uint64_t)v1 - *(uint64_u *)&g_1490a2c98) / *(uint64_u *)&g_1490a2cb0;
        v2 = *(uint32_u *)&g_1490a2cc8 + 1;
        *(uint32_u *)&g_1490a2cc8 = v2;
        v1->f0x60_32 = v2;
    }
    sub_144d9dab0(&g_1490a2c68);
    return (void *)v1;
}

uint64_t sub_14093ae00(struct s_14093ae00_0 *a1, struct s_14093b2f0_0 *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v9, v10;
    struct s_14093ae00_34 *v4;
    struct s_140329f40_0 *v5;
    struct s_14093ae00_33 *v8;
    uint16_t local_12;

    local_12 = 0xffff;
    v1 = *(uint8_t *)a1->f0x8_64;
    v2 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 5132);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_140329f40_0 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    sub_14093b2f0(a2, v5, v1, &local_12);
    *(ptr_u *)a1->f0x10_64 = a2;
    v8 = (struct s_14093ae00_33 *)a1->f0x18_64;
    v9 = v8->f0x8_64;
    if (v9 == 0) {
        return v9;
    }
    v10 = v8->f0x0_64;
    if (v10 == 0) {
        return ((fn_t)v9)(a2);
    }
    return ((fn_t)v9)(v10, a2);
}

uint64_t sub_14093aee0(struct s_14093aee0_0 *a1, struct s_14093aee0_1 *a2)
{
    struct s_14093aee0_32 *v1;
    uint64_t v2, v3;

    a2->f0x74_32 = *(uint32_u *)a1->f0x0_64;
    v1 = (struct s_14093aee0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        return v2;
    }
    v3 = v1->f0x0_64;
    if (v3 == 0) {
        return ((fn_t)v2)(a2, a2);
    }
    return ((fn_t)v2)(v3, a2);
}

void sub_14093af10(uint64_t a1, struct s_14093af10_1 *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v2, v4, v5;
    struct s_14093af10_33 *v3;
    void *v6;
    struct s_14093af10_34 *v7;
    struct s_14093af10_32 *v20;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (uint32_t)a1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == (uint32_t)a1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (struct s_14093af10_34 *)sub_14523b630(*(uint32_u *)(v6 + v2 * v3->f0x8_32 + 156));
                        if (v7 != NULL) {
                            v8 = *(uint128_t *)((void *)v7 + 800);
                            v9 = *(uint128_t *)((void *)v7 + 832);
                            v10 = *(uint128_t *)((void *)v7 + 816);
                            v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
                            v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
                            v13 = v7->f0x354_32;
                            v14 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
                            v16 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
                            v17 = v7->f0x350_32;
                            v18 = v7->f0x358_32;
                            v19 = (uint32_t)v1;
                            v1 = v_fmuladd32x4(v14, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))))))));
                        }
                    }
                    a1 = (uint32_t)a1;
                }
            }
        }
    }
    v20 = (struct s_14093af10_32 *)sub_14527b310(a1);
    if (v20 != NULL) {
        local_38 = v1;
        sub_14093b070(local_40, v20->f0x10_8, a2->f0x82_8, &local_38);
        sub_14093b0a0(local_40);
    }
    return;
}

struct s_14093b070_0 *sub_14093b070(struct s_14093b070_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint128_t local_18;

    a1->f0x0_64 = 0;
    local_18 = *(uint128_t *)a4;
    sub_14093b0f0(a1, a2, a3, &local_18);
    return a1;
}

void sub_14093b0a0(void *a1)
{
    uint64_t v1, v2, v6, v9;
    void *v3, *v4;
    uint32_t v5, v7;
    bool v8;

    v1 = *(int32_u *)&g_14ab02ff8;
    v2 = (v1 << 13) + (v1 << 3);
    v3 = (void *)g_14aaf6dd8 + v2;
    v4 = (void *)g_14aaf6ddc + v2;
    v5 = *(uint32_u *)v3;
    v6 = *(uint32_u *)v4;
    for (;;) {
        if ((uint32_t)v6 == v5) break;
        v7 = atomic_cas32((uint64_t)v4, (uint32_t)v6, (uint32_t)(v6 + 1));
        v8 = (uint32_t)v6 == v7;
        v9 = v8 ? v6 : (uint64_t)v7;
        if ((uint32_t)v6 == v7) {
            *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v9 << 3) + 8) = *(uint64_u *)a1;
            break;
        }
        v6 = v9;
    }
    return;
}

void sub_14093b0f0(struct s_14093b0f0_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6;
    void *v3;

    if (a2 == 255) {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v3 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)a2 << 3));
        if (v3 == NULL) {
            v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v1 = *(uint128_t *)(v3 + 5808);
            v2 = *(uint128_t *)(v3 + 5824);
        }
    }
    a1->f0x0_32 = ((uint32_t)a3 << 16) | a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v2)) & 7) == 0) {
        v4 = v_fsub32x4(v2, v1);
        v5 = rcpps(v4);
        v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a4), v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x44ffe00044ffe000, 0x447fc00044ffe000))));
        a1->f0x4_32 = ((uint32_t)(v6 >> 64) & 0x7ff) | ((((uint32_t)(v6 >> 32) << 11) & 0x1ff800) | ((uint32_t)v6 << 21));
    }
    return;
}

void sub_14093b1c0(void *a1, void *a2, void *a3)
{
    uint16_t v1, v2, v8, v9, v15;
    struct s_14093b1c0_32 *v3;
    struct s_14093b1c0_33 *v4;
    struct s_14093b1c0_34 *v5;
    uint8_t v6, v7, v13, v14, v19, v20;
    struct s_14093b1c0_36 *v10;
    struct s_14093b1c0_37 *v11;
    struct s_14093b1c0_38 *v12;
    struct s_14093b1c0_40 *v16;
    struct s_14093b1c0_41 *v17;
    struct s_14093b1c0_42 *v18;

    v1 = *(uint16_u *)a2;
    v2 = *(uint16_u *)a1;
    v3 = (struct s_14093b1c0_32 *)sub_144ef6cc0(v1);
    v4 = (struct s_14093b1c0_33 *)sub_144ef6cc0(v2);
    v5 = (struct s_14093b1c0_34 *)sub_144ef6cb0(v3->f0x270_32);
    v6 = *(uint8_t *)(sub_144ef6cb0(v4->f0x270_32) + 8);
    v7 = v5->f0x8_8;
    if (v7 != v6) {
        if (v7 >= v6) {
            v8 = v1;
            goto L_b2;
        }
    } else if (v3->f0x60_32 >= v4->f0x60_32) {
        v8 = v1;
        goto L_b2;
    }
    *(uint16_u *)a2 = v2;
    *(uint16_u *)a1 = v1;
    v8 = *(uint16_u *)a2;
L_b2:
    v9 = *(uint16_u *)a3;
    v10 = (struct s_14093b1c0_36 *)sub_144ef6cc0(v9);
    v11 = (struct s_14093b1c0_37 *)sub_144ef6cc0(v8);
    v12 = (struct s_14093b1c0_38 *)sub_144ef6cb0(v10->f0x270_32);
    v13 = *(uint8_t *)(sub_144ef6cb0(v11->f0x270_32) + 8);
    v14 = v12->f0x8_8;
    if (v14 != v13) {
        if (__builtin_expect(!!(v14 >= v13), 1)) {
            return;
        }
    } else if (v10->f0x60_32 >= v11->f0x60_32) {
        return;
    }
    *(uint16_u *)a3 = v8;
    *(uint16_u *)a2 = v9;
    v15 = *(uint16_u *)a1;
    v16 = (struct s_14093b1c0_40 *)sub_144ef6cc0(v9);
    v17 = (struct s_14093b1c0_41 *)sub_144ef6cc0(v15);
    v18 = (struct s_14093b1c0_42 *)sub_144ef6cb0(v16->f0x270_32);
    v19 = *(uint8_t *)(sub_144ef6cb0(v17->f0x270_32) + 8);
    v20 = v18->f0x8_8;
    if (v20 == v19) {
        if (v16->f0x60_32 >= v17->f0x60_32) {
            return;
        }
    } else if (v20 >= v19) {
        return;
    }
    *(uint16_u *)a2 = v15;
    *(uint16_u *)a1 = v9;
    return;
}

uint64_t sub_14093b2f0(struct s_14093b2f0_0 *a1, struct s_140329f40_0 *a2, uint8_t a3, void *a4)
{
    struct s_14093b2f0_32 *v1;
    uint32_t v2, v7, v8;
    float v3, v13;
    uint128_t v4, v5, v6;
    uint8_t v9;
    uint16_t v10, v12, v16, v18;
    uint64_t v11, v14, v17;
    struct s_1400b2470_0 *v15;
    uint16_t local_aa;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_14093b2f0_32 *)sub_144ef6cb0(a1->f0x270_32);
    if (v1 != NULL) {
        if (v1->f0x14_32 != 0) {
            a1->f0x294_32 = (uint32_t)sub_1439dfbd0();
        }
        v2 = v1->f0x68_32;
        if (v2 != 0) {
            if (a1->f0x264_32 == 0x34c53e77) {
                if ((uint8_t)sub_140329f40(a2, 0x9925c067) != 0) goto L_b15;
                if ((uint8_t)sub_140329f40(a2, 0x5e47ca6) != 0) goto L_b15;
                if ((uint8_t)sub_140329f40(a2, 0x7505ef42) != 0) goto L_b15;
                if ((uint8_t)sub_140329f40(a2, 0x119f1244) != 0) goto L_b15;
            }
            sub_144f4f520(a1, a2, local_88);
            sub_141123210(a1, a2, local_98, &local_a8, &local_78);
            v3 = a1->f0x26c_f32 * 0.017453292f;
            v4 = (uint32_t)as_u128(cosf(v3));
            v5 = (uint32_t)as_u128(sinf(v3));
            v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_a8, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_78)));
            if ((a1->f0x80_8 & 1) != 0) {
                v7 = 0xbf800000;
            } else {
                v7 = 0x3f800000;
            }
            v8 = a3 != 255 ? (uint32_t)a3 : 0xffffffff;
            local_a8 = v_fmul32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v6);
            v9 = a1->f0x82_8;
            v10 = *(uint16_u *)a4;
            local_aa = v10;
            if (__builtin_expect(!!(v10 <= 8963), 0)) {
                v11 = ((uint64_t)v10 << 1) + (uint64_t)g_149e4a210;
                v12 = atomic_add16(v11, 1);
            }
            v13 = v1->f0x6c_f32 * a1->f0x64_f32;
            v14 = sub_144f4f800(a1, a2);
            sub_143381a60(v2, a2, (uint32_t)v14, local_88, local_98, &local_a8, v13, 0xffff, &local_aa, 0xbf800000, 0, 0, v9, v8, a1, 0xffffffff);
        }
    }
L_b15:
    v15 = (struct s_1400b2470_0 *)sub_144fab510();
    v16 = *(uint16_u *)a4;
    if (__builtin_expect(!!(v16 < 8964), 0)) {
        v17 = ((uint64_t)v16 << 1) + (uint64_t)g_149e4a210;
        v18 = atomic_add16(v17, 0xffff);
        if (v18 == 1) {
            v15 = (struct s_1400b2470_0 *)sub_1400b2470(v15, v16);
        }
    }
    *(uint16_u *)a4 = 0xffff;
    return (uint64_t)v15;
}

void sub_14093b570(struct s_14093b570_0 *a1, struct s_14093b570_1 *a2)
{
    uint8_t v1, v2, v6, v8, v14, v16, v22, v24;
    uint64_t v3, v11, v19;
    uint32_t v4, v12, v20;
    float v5, v9, v13, v17, v21, v25;
    struct s_14093b570_32 *v7, *v15, *v23;
    bool v10, v18, v26;

    v1 = a1->f0x299_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        v3 = sub_14093b900(a1->f0x270_32, 0);
        if (v3 == 0) {
            v2 = v1;
        } else {
            a1->f0x10d_8 = 1;
            a1->f0x90_32 = 0;
            v4 = *(uint32_u *)&g_14abce284;
            a1->f0x98_32 = v4;
            a1->f0x118_64 = v3;
            v5 = f32_max_x86(a2->f0xa8_f32, 0.0f);
            a1->f0xb0_f32 = v5;
            if (__builtin_expect(!!((a1->f0x80_8 & 0x20) != 0), 0)) {
                v6 = 1;
            } else {
                v6 = a2->f0xac_32;
            }
            a1->f0x110_8 = v6;
            v7 = (struct s_14093b570_32 *)a2->f0x0_64;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else {
                v8 = v7->f0xc_8 & 1;
            }
            a1->f0x10e_8 = v8;
            a1->f0x94_32 = 0;
            a1->f0x9c_32 = v4;
            a1->f0xb4_32 = 0x3f800000;
            a1->f0xb8_f32 = v5;
            sub_14093b990((void *)a1 + 144);
            v9 = *(float_u *)&g_14abce284 - a1->f0x290_f32;
            v10 = f32_unordered(v9, 0.0f);
            if (f32_lessgreater(v9, 0.0f) || v10) {
                sub_14093a670((void *)a1 + 144, v9);
            } else {
                sub_14093b930((void *)a1 + 144, 0, a1->f0xe4_32, a1->f0xf8_32);
            }
            a1->f0x240_32 = a1->f0x74_32;
            v2 = a1->f0x299_8;
        }
    }
    if ((v2 & 2) != 0) {
        v11 = sub_14093b900(a1->f0x270_32, 1);
        if (v11 != 0) {
            a1->f0x19d_8 = 1;
            a1->f0x120_32 = 0;
            v12 = *(uint32_u *)&g_14abce284;
            a1->f0x128_32 = v12;
            a1->f0x1a8_64 = v11;
            v13 = f32_max_x86(a2->f0xa8_f32, 0.0f);
            a1->f0x140_f32 = v13;
            if ((a1->f0x80_8 & 0x20) != 0) {
                v14 = 1;
            } else {
                v14 = a2->f0xac_32;
            }
            a1->f0x1a0_8 = v14;
            v15 = (struct s_14093b570_32 *)a2->f0x0_64;
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v16 = 0;
            } else {
                v16 = v15->f0xc_8 & 1;
            }
            a1->f0x19e_8 = v16;
            a1->f0x124_32 = 0;
            a1->f0x12c_32 = v12;
            a1->f0x144_32 = 0x3f800000;
            a1->f0x148_f32 = v13;
            ((void (*)(FD_ANYARGS))sub_14093b990)((void *)a1 + 288, 1);
            v17 = *(float_u *)&g_14abce284 - a1->f0x290_f32;
            v18 = f32_unordered(v17, 0.0f);
            if (f32_lessgreater(v17, 0.0f) || v18) {
                sub_14093a670((void *)a1 + 288, v17);
            } else {
                sub_14093b930((void *)a1 + 288, 0, a1->f0x174_32, a1->f0x188_32);
            }
            a1->f0x244_32 = a1->f0x74_32;
            v2 = a1->f0x299_8;
        }
    }
    if ((v2 & 4) == 0) {
        return;
    }
    v19 = sub_14093b900(a1->f0x270_32, 2);
    if (v19 == 0) {
        return;
    }
    a1->f0x22d_8 = 1;
    a1->f0x1b0_32 = 0;
    v20 = *(uint32_u *)&g_14abce284;
    a1->f0x1b8_32 = v20;
    a1->f0x238_64 = v19;
    v21 = f32_max_x86(a2->f0xa8_f32, 0.0f);
    a1->f0x1d0_f32 = v21;
    if ((a1->f0x80_8 & 0x20) != 0) {
        v22 = 1;
    } else {
        v22 = a2->f0xac_32;
    }
    a1->f0x230_8 = v22;
    v23 = (struct s_14093b570_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v24 = 0;
    } else {
        v24 = v23->f0xc_8 & 1;
    }
    a1->f0x22e_8 = v24;
    a1->f0x1b4_32 = 0;
    a1->f0x1bc_32 = v20;
    a1->f0x1d4_32 = 0x3f800000;
    a1->f0x1d8_f32 = v21;
    ((void (*)(FD_ANYARGS))sub_14093b990)((void *)a1 + 432, 2);
    v25 = *(float_u *)&g_14abce284 - a1->f0x290_f32;
    v26 = f32_unordered(v25, 0.0f);
    if (f32_lessgreater(v25, 0.0f) || v26) {
        sub_14093a670((void *)a1 + 432, v25);
    } else {
        sub_14093b930((void *)a1 + 432, 0, a1->f0x204_32, a1->f0x218_32);
    }
    a1->f0x248_32 = a1->f0x74_32;
    return;
}

uint64_t sub_14093b900(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144ef6cb0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(v1 + ((uint64_t)a2 << 3) + 176);
    }
    return v2;
}

void sub_14093b930(void *a1, uint8_t a2, float a3, uint128_t a4)
{
    uint128_t v1;
    void *v2;
    float v3;

    if (a2 == 4 || a2 == 1) {
        v1 = (uint128_t)as_u32(*(float_u *)(a1 + 32) * *(float_u *)(a1 + 36));
    } else {
        v1 = *(uint32_u *)(a1 + 32);
    }
    v2 = a1 + ((uint64_t)a2 << 2);
    *(float_u *)(v2 + 44) = f32_fma(as_f32((uint32_t)v1), a3, *(float_u *)a1);
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(a4, 0x40a00000) & (uint32_t)v_fcmp_olt32x4(v1, 0x3f800000)) & 1) != 0) {
        v3 = as_f32((uint32_t)a4);
    } else {
        v3 = as_f32((uint32_t)v1) * as_f32((uint32_t)a4);
    }
    *(float_u *)(v2 + 64) = v3;
    return;
}

void sub_14093b990(struct s_14093b990_0 *a1)
{
    struct s_14093b990_32 *v1;
    uint64_t v2, v4, v5;
    float v3, v6, v7;

    v1 = (struct s_14093b990_32 *)a1->f0x88_64;
    a1->f0x54_32 = v1->f0x40_32;
    a1->f0x68_32 = v1->f0x44_32;
    v2 = *(uint64_u *)&g_1490a2c60;
    v3 = v1->f0x70_f32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    a1->f0x5c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), (v1->f0x74_f32 - v3) * 1.1920929e-7f, v3);
    v6 = v1->f0x78_f32;
    v7 = v1->f0x7c_f32;
    *(uint64_u *)&g_1490a2c60 = v5;
    a1->f0x70_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), (v7 - v6) * 1.1920929e-7f, v6);
    a1->f0x60_32 = v1->f0x58_32;
    a1->f0x74_32 = v1->f0x54_32;
    if (a1->f0x7e_8 == 1) {
        a1->f0x58_32 = 0xbf800000;
        a1->f0x6c_32 = v1->f0xac_32;
        a1->f0x64_32 = v1->f0xa4_32;
        a1->f0x78_32 = v1->f0xa0_32;
    }
    return;
}
