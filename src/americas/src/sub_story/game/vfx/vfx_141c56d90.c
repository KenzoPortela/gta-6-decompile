#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/physics/physics_1447b3270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

void sub_141c56d90(struct s_141c56d90_0 *a1, void *a2, struct s_141c56d90_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint32_t v11, v17, v22, v23;
    void *v12, *v18, *v26;
    uint64_t v13, v14, v19, v20, v25, v27;
    struct s_141c56d90_32 *v15;
    int32_t v16;
    struct s_141c56d90_33 *v21;
    struct s_141c56d90_34 *v24;
    uint8_t local_98[64];

    v1 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)a2 = v1;
    if (a3 == NULL) {
        if (a4 != NULL) {
            v2 = *(uint128_t *)(a4 + 48);
            v3 = (uint32_t)v1;
            v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v5 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(a4 + 16), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4, v2)));
            v6 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
            v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v6));
            v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
            v9 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), 0, 1, 2, 7);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        }
    } else {
        v11 = a1->f0x44_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x48_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v12 + v14);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0xcbc17589)   == 0) goto continue_141c56dee;
                if (a3->f0x30_8 != 2) break;
                v16 = v15->f0x8_32;
                if (v16 < 0) break;
                if ((uint8_t)sub_144f666d0(a3->f0x9c_32) == 0) goto L_b9;
                sub_14096f920(local_98, a3, (uint32_t)v16);
                *(uint128_t *)a2 = *(uint128_t *)&local_98[48];
                goto L_b9;
            continue_141c56dee:
                v14 = v14 + 8;
            } while (v13 != v14);
            v17 = a1->f0x44_32;
            if (v17 != 0) {
                v18 = (void *)a1->f0x48_64;
                v19 = (uint64_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(v18 + v20);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 0x157a83d2)   == 0) goto continue_141c56e20;
                    v22 = v21->f0xc_32;
                    if (v22 == 0 || v22 == 0x1d632ba1) break;
                    v23 = v21->f0x8_32;
                    if (v23 - 2 > 1) {
                        if (v23 != 1) break;
                        v24 = (struct s_141c56d90_34 *)VCALL(a3, 22)(a3);
                        v25 = sub_140047dc0(v24, v21->f0xc_32, local_98);
                        v26 = (void *)v24->f0x28_64;
                        if (((v26 != NULL) & (uint8_t)v25) != 1) break;
                        v27 = *(int32_u *)local_98;
                        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        VCALL(a3, 28)(a3, *(uint16_u *)(v26 + v27 * 80 + 72), local_98);
                        v28 = *(uint128_t *)&local_98[48];
                        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v30 = *(uint128_t *)((void *)a3 + 112);
                        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v28), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v31, v31, 1, 3), v_fneg32x4(v30)));
                    } else {
                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_98[12] = 0x3f800000;
                        *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
                        sub_141c57150(a1, a3, local_98);
                        v33 = *(uint128_t *)((void *)a3 + 112);
                        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v32 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)), *(uint128_u *)&local_98[16]);
                    }
                    v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
                    v36 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)((void *)a3 + 80)), 0, 0, 1, 2, 7);
                    v37 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)((void *)a3 + 96)), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
                    *(uint128_t *)a2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7)), v1);
                    break;
                continue_141c56e20:
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
        }
    L_b9:
        if ((int8_t)a1->f0x19_8 < 0) {
            VCALL(a3, 70)(a3, local_98);
            v40 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)local_98, 0, 1, 6, 3);
        } else {
            if ((a1->f0x1e_8 & 4) == 0) {
                return;
            }
            sub_141c573a0(a1, local_98, a3);
            v41 = *(uint128_t *)((void *)a3 + 112);
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v42, v42, 1, 3)), 0x4200000042000000, v_fneg32x4(v41)), *(uint128_u *)local_98);
            v44 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)((void *)a3 + 80)), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)((void *)a3 + 96)), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        }
        *(uint128_t *)a2 = v40;
    }
    return;
}

void sub_141c57150(struct s_141c57150_0 *a1, struct s_141c57150_1 *a2, uint64_t a3)
{
    uint32_t v1, v7, v8, v16, v18, v20, v21, v24, v26, v27, v28, v29;
    void *v2, *v17, *v22, *v25;
    uint64_t v3, v4, v11;
    struct s_141c57150_32 *v5;
    uint128_t v6, v19, v23;
    struct s_141c57150_33 *v9;
    struct s_141c57150_34 *v10;
    uint8_t v12;
    struct s_141c57150_35 *v13;
    struct s_141c57150_36 *v14;
    struct s_145026220_0 *v15;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[72];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x157a83d2)   != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v6 = *(uint128_t *)((void *)v5 + 16);
    v7 = v5->f0xc_32;
    if (v5->f0x8_32 != 3) {
        v8 = v7;
    } else {
        v9 = *(ptr_u *)&g_149fd6750;
        v10 = (struct s_141c57150_34 *)sub_14014a7b0(v9->f0x10_32, v9->f0x18_64, v7);
        if (v10 == NULL) {
            v8 = v7;
        } else {
            v8 = v10->f0x4_32;
            v6 = *(uint128_t *)((void *)v10 + 16);
        }
    }
    v11 = VCALL(a2, 36)(a2);
    if (v11 == 0) {
        return;
    }
    v12 = *(uint8_t *)(v11 + *(uint8_t *)&g_14a95df40 + 192);
    if (v12 == 255) {
        v13 = NULL;
    } else {
        v13 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3) + 16);
    }
    v14 = *(ptr_u *)(v11 + 128);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_145026220_0 *)v14->f0x40_64;
    if (((v15 == NULL) | (v13 == NULL)) != 0) {
        return;
    }
    sub_1433e3c80(a2, v13);
    v16 = v13->f0x28_32;
    if (v16 != 0) {
        v17 = (void *)v13->f0x30_64;
        v18 = v16 - 1;
        v19 = (uint8_t)v8 & 0x7f;
        v20 = v8 >> 7;
        for (;;) {
            v21 = v20 & v18;
            v22 = v17 + (uint64_t)v21 * 1296;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v25 + v27 * 80) != v8) goto continue_141c572b3;
                    v28 = (v21 << 4) | v27;
                    if (v28 == -1) goto break_b24;
                    local_d8 = v6;
                    sub_1433e3ce0(v13, v8, v15, v17 + (uint64_t)(v28 >> 4) * 1296 + (v27 & 0xf) * 80 + 32, &local_d8, a3);
                    return;
                continue_141c572b3:
                    v29 = (v26 - 1) & v26;
                    v26 = v29;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b24:
    if (v13->f0x9c_32 != 0) {
        *(ptr_u *)local_c8 = local_a8;
        *(ptr_u *)&local_c8[8] = (void *)sub_1433e4200;
        *(ptr_u *)&local_c8[16] = (void *)sub_1424eb140;
        *(ptr_u *)local_a8 = a1;
        *(ptr_u *)&local_a8[8] = a2;
        *(ptr_u *)&local_a8[16] = v13;
        *(ptr_u *)&local_a8[24] = v15;
        *(uint32_u *)&local_a8[32] = v8;
        *(uint128_t *)&local_a8[48] = v6;
        *(uint64_u *)&local_a8[64] = a3;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        sub_1447b3270(v13, local_c8, 0);
    }
    return;
}

void sub_141c573a0(struct s_141c573a0_0 *a1, void *a2, struct s_141c573a0_2 *a3)
{
    uint128_t v1, v3, v5, v7, v9, v11, v12, v25, v26, v27, v28, v29, v30, v31, v32, v38, v39, v40;
    void *v2, *v4, *v6, *v8, *v13, *v19, *v36;
    uint32_t v10, v18, v23, v24;
    uint64_t v14, v15, v20, v21, v35, v37;
    struct s_141c573a0_32 *v16;
    int32_t v17;
    struct s_141c573a0_33 *v22;
    struct s_141c573a0_34 *v33;
    struct s_141c573a0_35 *v34;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)a2 = v1;
    v2 = (void *)a3 + 112;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a3 + 64;
    v5 = *(uint128_t *)v4;
    v6 = (void *)a3 + 80;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a3 + 96;
    v9 = *(uint128_t *)v8;
    v10 = a1->f0x44_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3);
    if (v10 != 0) {
        v13 = (void *)a1->f0x48_64;
        v14 = (uint64_t)v10 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v13 + v15);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0xcbc17589)   == 0) goto continue_141c57452;
            if (a3->f0x30_8 != 2) break;
            v17 = v16->f0x8_32;
            if (v17 < 0) break;
            if ((uint8_t)sub_144f666d0(a3->f0x9c_32) == 0) goto L_b8;
            sub_14096f920(local_108, a3, (uint32_t)v17);
            *(uint128_t *)a2 = *(uint128_t *)&local_108[48];
            goto L_b8;
        continue_141c57452:
            v15 = v15 + 8;
        } while (v14 != v15);
        v18 = a1->f0x44_32;
        if (v18 != 0) {
            v19 = (void *)a1->f0x48_64;
            v20 = (uint64_t)v18 << 3;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v19 + v21);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0x157a83d2)   == 0) goto continue_141c57488;
                v23 = v22->f0xc_32;
                if (v23 == 0 || v23 == 0x1d632ba1) break;
                v24 = v22->f0x8_32;
                if (v24 - 2 <= 1) {
                    *(v256_u *)local_108 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_108[12] = 0x3f800000;
                    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
                    sub_141c57150(a1, a3, local_108);
                    v25 = *(uint128_t *)v2;
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)), *(uint128_u *)&local_108[16]);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v4), 0, 0, 1, 2, 7);
                    v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v6), 0, 0, 1, 2, 7);
                    v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v8), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
                    *(uint128_t *)a2 = v_fadd32x4(v1, v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7)));
                    break;
                }
                if (v24 != 1) break;
                v33 = (struct s_141c573a0_34 *)VCALL(a3, 21)(a3);
                if (v33 == NULL) break;
                v34 = (struct s_141c573a0_35 *)v33->f0x18_64;
                v35 = sub_140047dc0(v34, v22->f0xc_32, local_108);
                v36 = (void *)v34->f0x28_64;
                if (((v36 != NULL) & (uint8_t)v35) != 1) break;
                v37 = *(int32_u *)local_108;
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                sub_145026220(v33, *(uint16_u *)(v36 + v37 * 80 + 72), local_108);
                v12 = *(uint128_t *)&local_108[48];
                break;
            continue_141c57488:
                v21 = v21 + 8;
            } while (v20 != v21);
        }
    }
L_b8:
    if ((int8_t)a1->f0x19_8 < 0) {
        VCALL(a3, 70)(a3, local_108);
        v38 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)local_108, 0, 1, 6, 3);
    } else {
        v38 = *(uint128_t *)a2;
    }
    v39 = (uint32_t)v38;
    v40 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v9, v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v7, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v5, v12)));
    *(uint128_t *)a2 = v40;
    if ((a1->f0x1e_8 & 4) != 0) {
        local_b8 = *(uint128_t *)v2;
        sub_144dc3790(&local_b8, local_a8);
        local_c8 = v40;
        sub_141c57720(local_108, local_a8, &local_c8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_108)) & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)local_108;
        }
    }
    return;
}

void sub_141c57720(void *a1, struct s_141c57720_1 *a2, void *a3)
{
    uint128_t v1, v18;
    uint32_t v2;
    uint64_t v3, v12, v21, v22, v23, v26;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v10, *v14, *v24;
    uint16_t v11, v17;
    struct s_141c57720_33 *v13, *v15;
    float v16, v20, v25;
    struct s_141c57720_35 *v19;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = *(uint128_t *)a3;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v2 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_da0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_da0[1024];
        v5 = *(v256_u *)&local_da0[1101];
        v6 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v7 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v5;
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1024] = v4;
        v8 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v7;
        v9 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v8;
        *(v256_u *)&local_438[48] = v9;
    }
    *(uint64_u *)&local_dc8[16] = 0;
    *(uint128_t *)local_dc8 = 0;
    *(uint64_u *)&local_dc8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(uint8_t *)&local_dc8[36] = 0;
    v10 = (void *)sub_144febb80(local_8d8);
    local_de8 = v_fadd32x4(v1, u128(0x80000000c1200000, 0x8000000080000000));
    local_dd8 = v_fadd32x4(v1, u128(0x41200000, 0x0));
    sub_1451ae4b0(v10, &local_dd8, &local_de8);
    *(uint64_u *)&local_8b0[1096] = 4;
    *(ptr_u *)&local_438[376] = local_dc8;
    sub_144ec6720();
    v11 = *(uint16_u *)&local_dc8[28];
    v12 = (uint32_t)v11 << 6;
    v13 = (struct s_141c57720_33 *)sub_144f97130(v12);
    if (v11 != 0 && v13 != NULL) {
        v14 = (void *)v13 + v12;
        v15 = v13;
        do {
            *(v256_u *)((void *)v15 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            v15->f0x20_64 = 0xffffffff00000000;
            v15->f0x28_16 = 0xffff;
            v15 = (void *)v15 + 64;
        } while (v15 != v14);
    }
    *(ptr_u *)local_dc8 = v13;
    sub_144ec6670();
    *(uint8_t *)&local_dc8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8d8, *(uint64_u *)local_dc8, *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    *(uint128_t *)a1 = 0;
    v16 = a2->f0x8_f32;
    if ((uint8_t)sub_1400d0610(local_8d8, 0) != 0) {
        v17 = *(uint16_u *)&local_dc8[30];
        if (v17 == 0) {
            v18 = 0;
        } else {
            v19 = *(ptr_u *)local_dc8;
            v20 = as_f32((uint32_t)((uint128_t)as_u32(v16 - v19->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!(3.4028235e38f > v20)) {
                v18 = 0;
            } else {
                v21 = (uint32_t)v17 << 6;
                v18 = *(uint128_t *)v19;
                v22 = 0;
                for (;;) {
                    v23 = v22 + 64;
                    if (v21 == v23) break;
                    v24 = (void *)v19 + v22;
                    v25 = as_f32((uint32_t)((uint128_t)as_u32(v16 - *(float_u *)(v24 + 72)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    if (v20 > v25) {
                        v18 = *(uint128_t *)(v24 + 64);
                        v22 = v23;
                        v20 = v25;
                    } else {
                        break;
                    }
                }
            }
        }
        *(uint128_t *)a1 = v18;
    }
    sub_144e510e0(local_dc8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}
