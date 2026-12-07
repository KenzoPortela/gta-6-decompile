#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/system/system_14048ec60.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_140492e60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6cd0.h"
#include "americas/src/sub_story/game/peds/peds_140c37720.h"
#include "americas/src/sub_story/game/peds/peds_140c37b70.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_144896580.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/system/system_144e73460.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/physics/physics_145030c60.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452a5b60(struct s_1452a5b60_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1452a5b60_32 *v1;
    struct s_1452a5b60_33 *v2;
    uint32_t v3, v10;
    uint64_t v4, v5, v6, v7, v9, v12, v14;
    int64_t v8;
    void *v11;
    v256_t v13;
    uint32_t v15, v16;
    uint8_t local_98[12];
    uint8_t local_88[48];
    uint8_t local_58[24];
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
    sub_144daa2b0(local_58);
    v1 = (struct s_1452a5b60_32 *)a1->f0x118_64;
    v1->f0x101_8 = 0;
    sub_14532d530();
    sub_14048ec90(v1, ((struct s_140150cf0_32 *)(a1->f0x100_64)));
    v2 = (struct s_1452a5b60_33 *)v1->f0x78_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = a1->f0x100_64;
    } else {
        v6 = (uint64_t)(uint32_t)v3 << 5;
        __chkstk();
        v4 = (uint64_t)local_98 - v6;
        v5 = a1->f0x100_64;
        if (v3 >= 1) {
            *(uint64_u *)&local_58[8] = v4;
            *(uint64_u *)&local_58[16] = v5 + 376;
            v7 = 0;
            v8 = 0;
            v9 = v4 + 16;
            v10 = v3;
            do {
                if ((*(uint8_t *)(v2->f0x20_64 + (v7 << 3) + 1) & 4) == 0) goto continue_b5;
                v11 = (void *)(a1->f0x1d8_64 + (uint64_t)*(uint16_u *)(a1->f0x1c8_64 + v7) * 10);
                if ((uint64_t)v8 != (uint32_t)*(int16_u *)(((char *)(v11)) + 6)) {
                    sub_144e73460(((struct s_14002e3c0_40 *)(*(uint64_u *)&local_58[16])), (uint32_t)v8, local_88, __noarg);
                } else {
                    v12 = ((uint64_t)(sub_144e34fb0(a1, 0, ((struct s_1410e79b0_0 *)(v11)))));
                    v13 = *(v256_u *)(v12 + 16);
                    *(v256_u *)local_88 = *(v256_u *)v12;
                    *(v256_u *)&local_88[16] = v13;
                }
                *(v256_u *)(v9 - 16) = *(v256_u *)local_88;
                v10 = v2->f0x4_32;
            continue_b5:
                v8 = v8 + 1;
                v7 = v7 + 6;
                v9 = v9 + 32;
            } while (v8 < v10);
            v4 = *(uint64_u *)&local_58[8];
            v5 = a1->f0x100_64;
        }
    }
    v14 = a1->f0x148_64;
    v15 = a1->f0x144_32;
    *(uint64_u *)local_98 = v4;
    *(uint32_u *)&local_98[8] = v3;
    *(uint64_u *)local_88 = v14;
    *(uint32_u *)&local_88[8] = v15;
    sub_1452a5e00(v1, v5, local_98, local_88);
    *(uint64_u *)local_88 = a1->f0x148_64;
    v16 = a1->f0x144_32;
    *(uint32_u *)&local_88[8] = v16;
    sub_14048f230(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((uint64_t)(local_88)));
    sub_14532d4c0();
    sub_14002eb40(((struct s_14002cd70_0 *)(a1->f0x100_64)), 1, 0);
    sub_14048ec60(((struct s_14048ec60_0 *)(v1)));
    QueryPerformanceCounter(local_88);
    v1->f0x14_f32 = f32_fma((float)(int64_t)(*(uint64_u *)local_88 - *(uint64_u *)local_58), *(float_u *)&g_149e4f5c4, v1->f0x14_f32);
    return;
}

void sub_1452a5da0(struct s_1452a5da0_0 *a1, void *a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v6;
    uint128_t v7;

    v1 = a1->f0x48_16 - (uint32_t)a3;
    v2 = a4 < v1 ? a4 : v1;
    if (v2 >= 1) {
        v3 = (uint64_t)(uint32_t)v2 << 4;
        v4 = 0;
        do {
            v5 = a1->f0x40_64 + (uint64_t)(uint32_t)a3 * 12;
            v6 = *(uint64_u *)(v5 + 4);
            v7 = *(uint32_u *)v5;
            *(uint128_t *)(((char *)(a2)) + v4) = v_shuffle32x4(v_shuffle32x4(insert128(v7, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
            v4 = v4 + 16;
            a3 = (uint32_t)a3 + 1;
        } while (v3 != v4);
    }
    return;
}

void sub_1452a5e00(struct s_1452a5e00_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1452a5e00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v8, v10, v11, v31, v32, v33, v41, v42, v43, v45;
    void *v6, *v7, *v9, *v12, *v14, *v15, *v38, *v46, *v47;
    uint128_t v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v35, v36,
        v40;
    uint8_t v34;
    v256_t v37, v48, v49, v50;
    int32_t v39;
    uint16_t v44;
    uint8_t local_d8[64];
    uint8_t local_90[32];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_144daa2b0(&local_70);
    sub_1452a6380(((struct s_140238170_32 *)(a1)), local_90, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    sub_1452a68f0(a1, local_90, ((void *)(*(uint64_u *)a4)));
    v1 = (struct s_1452a5e00_32 *)a1->f0x78_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = (uint64_t)local_d8;
        v4 = 0;
    } else {
        v5 = (uint64_t)v2 << 5;
        __chkstk();
        v3 = (uint64_t)local_d8 - v5;
        v6 = *(ptr_u *)a3;
        v7 = *(ptr_u *)a4;
        v8 = v1->f0x4_32;
        v9 = (void *)v1->f0x20_64;
        v10 = 16;
        v11 = 0;
        do {
            if ((*(uint8_t *)(((char *)(v9)) + 1) & 4) != 0) {
                v12 = ((char *)(v6)) + v10;
                v13 = *(uint128_t *)v12;
                v14 = ((char *)(v7)) + v10;
                v15 = ((char *)(v14)) - 16;
                v16 = *(uint128_t *)v15;
                v17 = *(uint128_t *)(((char *)(v12)) - 16);
                v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v19 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
                v20 = v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
                v21 = v_fadd32x4(v20, v20);
                v22 = *(uint32_u *)(((char *)(v14)) - 12);
                v23 = *(uint32_u *)(((char *)(v14)) - 4);
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = *(uint32_u *)(((char *)(v14)) - 8);
                v26 = *(uint32_u *)v15;
                v27 = v_fadd32x4(v_fmuladd32x4(v24, v21, v_fadd32x4(v13, *(uint128_u *)v14)), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
                v28 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = v_shuffle32x4(v28, v17, 0, 5, 2, 7);
                v30 = v_shuffle32x4(v28, v17, 4, 1, 2, 7);
                v31 = v3 + v10;
                *(uint128_t *)(v31 - 16) = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v17, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v17, v24))));
                *(uint128_t *)v31 = v27;
            }
            v11 = v11 + 1;
            v9 = ((char *)(v9)) + 48;
            v10 = v10 + 32;
        } while (v11 < v8);
        v4 = v3;
    }
    v32 = *(uint64_u *)a4;
    *(v256_u *)&local_d8[32] = *(v256_u *)local_90;
    v33 = v3 - 32;
    sub_140490ae0(a1, v4, ((void *)(v32)), 0);
    if (a1->f0xf4_32 == 0) {
        v34 = ~movemask32x8(v_eq32x8(*(v256_u *)&local_d8[32], v256(0, 0, 0, 0)));
        if ((((v34 >> 7) | (((v34 & 2) >> 1) | v34 | (((v34 & 4) >> 2) | ((v34 & 8) >> 3)) | (((v34 & 0x40) >> 6) | (((v34 & 0x10) >> 4) | ((v34 & 0x20) >> 5))))) & 1) != 0) {
            a1->f0xf8_32 = a1->f0xf8_32 + 1;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1452a61b0)(a1, local_90, a1->f0x150_64,   &v35,   &v36);
        v37 = concat256_128(v35, v36);
        *(v256_u *)local_d8 = v_eq32x8(v37, v37);
        v38 = (void *)a1->f0x0_64;
        *(uint8_t *)v33 = 1;
        *(uint8_t *)(v3 - 8) = 0;
        *(uint8_t *)(v3 - 16) = 0;
        *(uint8_t *)(v3 - 24) = 0;
        VTCALL(v38, 3)(a1, a2, local_90, local_d8);
        v39 = a1->f0x12c_32;
        if (v39 < 1) {
            v40 = __clobbered_xmm1;
        } else {
            v41 = 0;
            v42 = 6;
            v40 = __clobbered_xmm1;
            do {
                if (!((*(uint32_u *)(((char *)((void *)&local_58)) + ((uint64_t)((uint32_t)v41 >> 5) << 2) - 56) >> ((uint32_t)v41 & 0x1f)) & 1)) goto continue_b9;
                v43 = *(uint64_u *)(a1->f0x78_64 + 48) + v42;
                if ((*(uint8_t *)(v43 - 6) & 1) == 0) goto continue_b9;
                v44 = *(uint16_u *)(v43 - 2);
                v45 = (uint32_t)*(uint16_u *)v43 << 4;
                v46 = (void *)(a1->f0x140_64 + v45);
                v47 = (void *)(v45 + a1->f0x150_64);
                if (!(v44 != 8)) {
                    v48 = *(v256_u *)v46;
                    v49 = *(v256_u *)(((char *)(v46)) + 32);
                    v50 = *(v256_u *)(((char *)(v46)) + 64);
                    *(v256_u *)(((char *)(v47)) + 96) = *(v256_u *)(((char *)(v46)) + 96);
                    *(v256_u *)(((char *)(v47)) + 64) = v50;
                    *(v256_u *)(((char *)(v47)) + 32) = v49;
                    *(v256_u *)v47 = v48;
                    v40 = trunc128_256(v49);
                } else {
                    memcpy(v47, v46, (uint32_t)v44 << 4);
                    v40 = __clobbered_xmm1;
                }
            continue_b9:
                v41 = v41 + 1;
                v42 = v42 + 22;
            } while ((uint64_t)v39 != v41);
        }
        a1->f0xf8_64 = v_sub32x4((uint128_t)a1->f0xf8_64, v_eq32x4(v40, v40));
    }
    QueryPerformanceCounter(local_90);
    a1->f0x18_f32 = f32_fma((float)(int64_t)(*(uint64_u *)local_90 - local_70), *(float_u *)&g_149e4f5c4, a1->f0x18_f32);
    return;
}

void sub_1452a61b0(struct s_1452a61b0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    struct s_1452a61b0_32 *v2;
    void *v3, *v4, *v7, *v12, *v13, *v21, *v23, *v34;
    uint64_t v5, v6, v11, v14, v15, v22, v27, v28, v29;
    uint16_t v8, v9, v10, v24, v25, v26;
    uint128_t v16, v17, v18, v19, v20, v30, v31, v32, v33;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = a1->f0x12c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1452a61b0_32 *)a1->f0x78_64;
    v3 = (void *)a1->f0x140_64;
    v4 = (void *)v2->f0x30_64;
    if (a3 == 0) {
        v5 = v2->f0x40_64 + 4;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v6 * 22;
            v8 = *(uint16_u *)(((char *)(v7)) + 14);
            if (v8 == 0xffff || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v8 >> 5) << 2)) >> ((uint32_t)v8 & 0x1f)) & 1)) {
                v9 = *(uint16_u *)(((char *)(v7)) + 4);
                if (v9 == 0) goto continue_1452a634a;
                v10 = *(uint16_u *)(((char *)(v7)) + 6);
                v11 = v9 + (uint64_t)v10;
                v12 = (void *)(v5 + (uint64_t)v10 * 12);
                v13 = ((char *)(v3)) + ((uint32_t)v10 << 4);
                v14 = (uint64_t)v10 + 1;
                do {
                    v15 = *(uint64_u *)v12;
                    v16 = *(uint32_u *)(((char *)(v12)) - 4);
                    v17 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4), *(uint128_u *)v13);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (v14 >= v11) break;
                    v12 = ((char *)(v12)) + 12;
                    v13 = ((char *)(v13)) + 16;
                    v14 = v14 + 1;
                } while (!(as_f32((uint32_t)v20) > 4.0000004e-6f));
                if (!(as_f32((uint32_t)v20) > 4.0000004e-6f)) goto continue_1452a634a;
            }
            v21 = ((char *)(a2)) + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        continue_1452a634a:
            v6 = v6 + 1;
            if (v6 == (uint64_t)v1) {
                return;
            }
        }
    }
    v22 = 0;
    do {
        v23 = ((char *)(v4)) + v22 * 22;
        v24 = *(uint16_u *)(((char *)(v23)) + 14);
        if (v24 == 0xffff || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v24 >> 5) << 2)) >> ((uint32_t)v24 & 0x1f)) & 1)) {
            v25 = *(uint16_u *)(((char *)(v23)) + 4);
            if (v25 == 0) goto continue_1452a6275;
            v26 = *(uint16_u *)(((char *)(v23)) + 6);
            v27 = v25 + (uint64_t)v26;
            v28 = (uint32_t)v26 << 4;
            v29 = (uint64_t)v26 + 1;
            do {
                v30 = v_fsub32x4(*(uint128_t *)(a3 + v28), *(uint128_u *)(((char *)(v3)) + v28));
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (v29 >= v27) break;
                v28 = v28 + 16;
                v29 = v29 + 1;
            } while (!(as_f32((uint32_t)v33) > 4.0000004e-6f));
            if (!(as_f32((uint32_t)v33) > 4.0000004e-6f)) goto continue_1452a6275;
        }
        v34 = ((char *)(a2)) + ((uint64_t)((uint32_t)v22 >> 5) << 2);
        *(uint32_u *)v34 = *(uint32_u *)v34 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
    continue_1452a6275:
        v22 = v22 + 1;
    } while (v22 != (uint64_t)v1);
    return;
}

void sub_1452a6380(struct s_1452a6380_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_1452a6380_33 *v2, *v23;
    struct s_1452a6380_32 *v3, *v7;
    int32_t v4;
    void *v6, *v8, *v12, *v15, *v18, *v20, *v22;
    uint32_t v9, v13, v19, v21;
    uint16_t v10, v14;
    bool v11;
    int64_t v16;
    uint128_t v17;

    v1 = a4;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), 0) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
            v2 = (struct s_1452a6380_33 *)a1->f0xe0_64;
            if (a1->f0xe8_32 == v2->f0x364_32) goto L_b1;
        } else {
            v2 = (struct s_1452a6380_33 *)a1->f0xe0_64;
        }
        v3 = (struct s_1452a6380_32 *)a1->f0x78_64;
        if (as_f32((uint32_t)sub_1452a84c0(((void *)(v3->f0x30_64)), v3->f0xf0_64, v2, 0, a1->f0x140_64)) > 0.0f) {
            *(uint32_u *)a2 = 1;
        }
    }
L_b1:
    if (((a1->f0xf0_32 == 0) & (uint8_t)a3) == 0) {
        *(uint32_u *)a2 = 1;
    }
    v4 = a1->f0x12c_32;
    if (v4 >= 2) {
        v5 = 1;
        do {
            v6 = (void *)a1->f0x130_64;
            if ((*(uint8_t *)(((char *)(v6)) + v5) & 7) == 5) goto continue_b16;
            if (__builtin_expect(!!(a4 != 0), 0)) {
                if (v5 < v1) {
                    v7 = (struct s_1452a6380_32 *)a1->f0x78_64;
                    v8 = (void *)v7->f0x30_64;
                    v9 = v1;
                    do {
                        v10 = *(uint16_u *)(((char *)(v8)) + (uint64_t)v9 * 22 + 14);
                        v11 = v10 != 0;
                        v9 = v10;
                    } while ((v11 & (v5 != v10)) != 0);
                    if (!v11) goto continue_b16;
                } else {
                    v7 = (struct s_1452a6380_32 *)a1->f0x78_64;
                    if (v5 > v1) {
                        v12 = (void *)v7->f0x30_64;
                        v13 = v5;
                        do {
                            v14 = *(uint16_u *)(((char *)(v12)) + (uint64_t)v13 * 22 + 14);
                            v13 = v14;
                        } while (((v14 != 0) & (v14 != a4)) != 0);
                        if (v14 == 0) goto continue_b16;
                    }
                }
            } else {
                v7 = (struct s_1452a6380_32 *)a1->f0x78_64;
            }
            v15 = (void *)v7->f0x30_64;
            v16 = (uint32_t)v5;
            if (__builtin_expect(!!((uint8_t)sub_14048f6d0(a1->f0x12c_32, v6, (uint32_t)v5) != 0), 0)) {
                v17 = sub_1452a84c0(v15, v7->f0xf0_64, ((struct s_140179e90_34 *)(a1->f0xe0_64)), (uint32_t)v5, a1->f0x140_64);
            } else {
                v18 = ((char *)(v15)) + v5 * 22;
                if ((*(uint8_t *)v18 & 0x10) != 0) {
                    sub_1452a6610(a1, (uint32_t)v5);
                    v19 = *(uint16_u *)(((char *)(v18)) + 20);
                    if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1)) goto continue_b16;
                    v20 = ((char *)(a2)) + ((uint64_t)((uint32_t)v5 >> 5) << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
                    goto continue_b16;
                }
                if ((uint8_t)a3 != 0 && (v21 = *(uint16_u *)(((char *)(v18)) + 14), !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v21 >> 5) << 2)) >> (v21 & 0x1f)) & 1))) goto continue_b16;
                v17 = sub_1452a6610(a1, (uint32_t)v5);
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v17) > 0.0f), 0)) {
                v22 = ((char *)(a2)) + ((uint64_t)((uint32_t)v5 >> 5) << 2);
                *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            }
        continue_b16:
            v5 = v5 + 1;
        } while (v5 != (uint64_t)v4);
    }
    a1->f0xf0_32 = 0;
    v23 = (struct s_1452a6380_33 *)a1->f0xe0_64;
    if (v23 != NULL) {
        a1->f0xe8_32 = v23->f0x364_32;
    }
    return;
}

float sub_1452a6610(struct s_1452a6610_0 *a1, uint32_t a2)
{
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t v1, v2, v18, v19, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40;
    struct s_1452a6610_33 *v3;
    void *v4, *v5, *v12, *v36;
    uint64_t v6, v7, v13, v15, v16;
    uint16_t v8, v10, v14;
    float v9, v17, v20, v21, v22, v23, v24, v25, v26;
    struct s_1452a6610_32 *v11;

    v1 = __undef128();
    v2 = __undef128();
    if (a2 == 0) {
        return 0.0f;
    }
    v3 = ((struct s_14048f440_34 *)(*(ptr_u *)(a1->f0x78_64 + 48)));
    v4 = ((char *)((void *)v3)) + (uint64_t)a2 * 22;
    v5 = ((char *)(v4)) + 4;
    if (*(uint16_u *)v5 == 0) {
        return 0.0f;
    }
    v6 = -(uint32_t)v3->f0x4_16;
    v7 = 0;
    v8 = 0xffff;
    v9 = 0.0f;
    do {
        v10 = *(uint16_u *)(((char *)(v4)) + 6);
        v11 = (struct s_1452a6610_32 *)a1->f0x78_64;
        v12 = (void *)a1->f0x140_64;
        v13 = v11->f0x70_64 + ((uint64_t)((uint32_t)(v6 + v7) + v10) << 3);
        v14 = *(uint16_u *)v13;
        if (__builtin_expect(!!(v14 != v8), 0)) {
            v15 = v11->f0x60_64 + ((uint32_t)v14 << 5);
            xmm12 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 14) << 4));
            xmm11 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 12) << 4));
            xmm7 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 4) << 4));
            xmm8 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 6) << 4));
            xmm9 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 8) << 4));
            xmm10 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 10) << 4));
            v8 = v14;
            v2 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(v15 + 2) << 4));
            v1 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)v15 << 4));
        }
        v16 = v7 + 1;
        v17 = (float)(int32_t)(uint32_t)*(uint16_u *)(v13 + 2) * 1.5259022e-5f;
        v18 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v13 + 4))), u128(0x3780008037800080, 0x3780008037800080));
        v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v17), (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7));
        v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        v21 = as_f32((uint32_t)v19) * v20;
        v22 = as_f32((uint32_t)v19) * as_f32((uint32_t)v18);
        v23 = v17 * v20;
        v24 = v17 * as_f32((uint32_t)v18);
        v25 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        v26 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v27 = (uint128_t)as_u32(v24 * v26);
        v28 = (uint128_t)as_u32(v24 * v25);
        v29 = (uint128_t)as_u32(v21 * v26);
        v30 = (uint128_t)as_u32(v23 * v26);
        v31 = (uint128_t)as_u32(v21 * v25);
        v32 = (uint128_t)as_u32(v22 * v25);
        v33 = (uint128_t)as_u32(v22 * v26);
        v34 = (uint128_t)as_u32(v23 * v25);
        v35 = v_fmuladd32x4(xmm10, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(xmm9, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(xmm8, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(xmm7, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v1, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v2, v_fmuladd32x4(xmm11, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(xmm12, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))))))));
        v36 = ((char *)(v12)) + ((v10 + v7) << 4);
        v37 = v_fsub32x4(v35, *(uint128_u *)v36);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        *(uint128_t *)v36 = v35;
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v40) + v9;
        v7 = v16;
    } while ((uint32_t)v7 < *(uint16_u *)v5);
    return v9;
}

void sub_1452a68f0(struct s_1452a68f0_0 *a1, void *a2, void *a3)
{
    struct s_1452a68f0_35 *v1;
    uint64_t v2, v3, v4, v5, v6, v15, v38, v66;
    uint16_t v7;
    uint32_t v8, v9;
    uint128_t v10, v11, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64;
    void *v12, *v13, *v14, *v17, *v34, *v35, *v36, *v65;
    uint8_t local_158[32];
    uint8_t local_138[160];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    }
    v1 = (struct s_1452a68f0_35 *)a1->f0x78_64;
    if (v1->f0x4_32 < 2) {
        return;
    }
    v2 = 0;
    v3 = 12;
    v4 = 1;
    do {
        v5 = a1->f0x110_64 + (v2 << 2);
        if (*(uint32_u *)(v5 + 140) == 1) goto continue_b6;
        v6 = v1->f0x20_64 + (v3 << 2);
        v7 = *(uint16_u *)v6;
        if (((uint8_t)v7 & 1) == 0) goto continue_b6;
        if (((uint32_t)v7 & 0x400) == 0) {
            v8 = *(uint16_u *)(v6 + 4);
            if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) && (v9 = *(uint16_u *)(v6 + 2), !((*(uint32_u *)(local_158 + ((uint64_t)(v9 >> 5) << 2) + 64) >> (v9 & 0x1f)) & 1))) goto continue_b6;
        }
        sub_1452a6d50(v1, ((void *)(a1->f0x140_64)), (uint32_t)v4, ((uint64_t)(local_138)));
        v10 = *(uint128_t *)&local_138[16];
        v11 = *(uint128_t *)local_138;
        v12 = (void *)(v5 + 160);
        *(uint128_t *)v12 = v_shuffle32x4(v10, *(uint128_u *)v12, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 176) = v11;
        v13 = (void *)(v5 + 224);
        *(uint128_t *)v13 = v_shuffle32x4(v10, *(uint128_u *)v13, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 240) = v11;
        v14 = (void *)(v6 + 2);
        v15 = a1->f0x110_64 + ((uint32_t)*(uint16_u *)v14 << 7);
        v16 = v_fsub32x4(v10, *(uint128_u *)(v15 + 32));
        v17 = (void *)(v15 + 48);
        v19 = *(uint32_u *)v17;
        v18 = *(uint128_t *)v17;
        v20 = v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v22 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
        v23 = v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
        v24 = v_fadd32x4(v23, v23);
        v25 = *(uint32_u *)(v15 + 52);
        v26 = *(uint32_u *)(v15 + 60);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint32_u *)(v15 + 56);
        v29 = v_fadd32x4(v_fmuladd32x4(v27, v24, v16), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
        v30 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_shuffle32x4(v30, v11, 0, 5, 2, 7);
        v32 = v_shuffle32x4(v30, v11, 4, 1, 2, 7);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v11, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v27, v11))))));
        v34 = (void *)(v5 + 128);
        *(uint128_t *)v34 = v_shuffle32x4(v29, *(uint128_u *)v34, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 144) = v33;
        v35 = (void *)(v5 + 192);
        *(uint128_t *)v35 = v_shuffle32x4(v29, *(uint128_u *)v35, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 208) = v33;
        if (a3 != NULL) {
            v36 = (void *)(v6 + 32);
            v37 = *(uint128_t *)v36;
            v38 = *(uint64_u *)(a1->f0x78_64 + 32) + ((uint32_t)((uint64_t)*(uint16_u *)v14 * 3) << 4);
            v39 = *(uint128_t *)(v38 + 32);
            v40 = v_fsub32x4(*(uint128_t *)(v38 + 16), *(uint128_u *)(v6 + 16));
            v41 = v_shuffle32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37, 0, 1, 2, 7);
            v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v43 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
            v44 = v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
            v45 = v_fadd32x4(v44, v44);
            v46 = *(uint32_u *)(v6 + 36);
            v47 = *(uint32_u *)(v6 + 44);
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = *(uint32_u *)(v6 + 40);
            v50 = v_fadd32x4(v_fmuladd32x4(v48, v45, v40), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42)));
            v51 = *(uint32_u *)v36;
            v52 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v53 = v_shuffle32x4(v52, v39, 0, 5, 2, 7);
            v54 = v_shuffle32x4(v52, v39, 4, 1, 2, 7);
            v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle64x2(v39, v52, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v48, v39))))));
            v56 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v57 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
            v58 = v_fmuladd32x4(v57, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v56));
            v59 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
            v60 = v_fadd32x4(v58, v58);
            v61 = v_shuffle32x4(v59, v55, 0, 5, 2, 7);
            v62 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
            v63 = (uint32_t)v33;
            v64 = v_shuffle32x4(v59, v55, 4, 1, 2, 7);
            v65 = ((char *)(a3)) + v2;
            *(uint128_t *)(((char *)(v65)) + 32) = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v55, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_fmul32x4(v55, v62))));
            *(uint128_t *)(((char *)(v65)) + 48) = v_fadd32x4(v_fmuladd32x4(v62, v60, v_fadd32x4(v50, v29)), v_fmuladd32x4(v57, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v56)));
        }
        v66 = (uint64_t)local_158 + (v4 >> 5 << 2) + 64;
        *(uint32_u *)v66 = *(uint32_u *)v66 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        v1 = (struct s_1452a68f0_35 *)a1->f0x78_64;
    continue_b6:
        v4 = v4 + 1;
        v2 = v2 + 32;
        v3 = v3 + 12;
    } while (v4 < v1->f0x4_32);
    return;
}

void sub_1452a6d50(struct s_1452a6d60_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    sub_1452a6d60(a1, a3, a2, a4); return;
}

void sub_1452a6d60(struct s_1452a6d60_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm2;
    void *v1, *v2, *v3, *v6, *v10, *v14, *v19, *v24, *v28, *v34, *v37, *v231;
    uint64_t v4, v7, v11, v20, v25, v29, v35, v38;
    uint16_t v5, v9, v13, v17, v22, v27, v31, v32;
    uint128_t v8, v12, v15, v16, v18, v21, v23, v26, v30, v36, v39, v40, v41, v42, v43, v44, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v162, v163, v164, v165, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v220, v221, v223, v224, v226, v227, v229, v230;
    float v33, v45, v56, v57, v60, v61, v159, v160, v161, v166, v167, v168, v217, v218, v219, v222, v225,
        v228;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[448];
    uint8_t local_118[48];

    v1 = (void *)a1->f0x20_64;
    *(uint64_u *)&local_2d8[88] = a4;
    v2 = (void *)a1->f0x40_64;
    v3 = ((char *)(v1)) + (uint64_t)a2 * 48;
    v4 = a1->f0x60_64 + ((uint32_t)*(uint16_u *)(((char *)(v3)) + 8) << 5);
    v5 = *(uint16_u *)v4;
    v6 = ((char *)(v2)) + (uint64_t)v5 * 12;
    v7 = *(uint64_u *)(((char *)(v6)) + 4);
    v8 = *(uint32_u *)v6;
    v9 = *(uint16_u *)(v4 + 2);
    v10 = ((char *)(v2)) + (uint64_t)v9 * 12;
    v11 = *(uint64_u *)(((char *)(v10)) + 4);
    v12 = *(uint32_u *)v10;
    v13 = *(uint16_u *)(v4 + 4);
    v14 = ((char *)(v2)) + (uint64_t)v13 * 12;
    v15 = *(uint64_u *)(((char *)(v14)) + 4);
    *(uint128_t *)&local_2d8[240] = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
    v16 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    local_308 = v15;
    v17 = *(uint16_u *)(v4 + 6);
    v18 = local_308;
    v19 = ((char *)(v2)) + (uint64_t)v17 * 12;
    v20 = *(uint64_u *)(((char *)(v19)) + 4);
    v21 = *(uint32_u *)v19;
    v22 = *(uint16_u *)(v4 + 8);
    local_318 = *(uint32_u *)v14;
    v23 = local_318;
    v24 = ((char *)(v2)) + (uint64_t)v22 * 12;
    v25 = *(uint64_u *)(((char *)(v24)) + 4);
    v26 = *(uint32_u *)v24;
    v27 = *(uint16_u *)(v4 + 10);
    v28 = ((char *)(v2)) + (uint64_t)v27 * 12;
    v29 = *(uint64_u *)(((char *)(v28)) + 4);
    v30 = *(uint32_u *)v28;
    v31 = *(uint16_u *)(v4 + 12);
    v32 = *(uint16_u *)(v4 + 14);
    v33 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v3)) + 10);
    v34 = ((char *)(v2)) + (uint64_t)v31 * 12;
    v35 = *(uint64_u *)(((char *)(v34)) + 4);
    v36 = *(uint32_u *)v34;
    v37 = ((char *)(v2)) + (uint64_t)v32 * 12;
    v38 = *(uint64_u *)(((char *)(v37)) + 4);
    v39 = *(uint32_u *)v37;
    *(uint128_t *)&local_2d8[224] = v_shuffle32x4(v_shuffle32x4(insert128(v23, (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7), v23, 0, 1, 2, 4);
    v40 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    *(uint128_t *)&local_2d8[208] = v40;
    v41 = v_shuffle32x4(v_shuffle32x4(insert128(v26, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v26, 0, 1, 2, 4);
    *(uint128_t *)&local_2d8[192] = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    v42 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
    v43 = v_shuffle32x4(v_shuffle32x4(insert128(v39, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v39, 0, 1, 2, 4);
    v44 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(v3)) + 12))), u128(0x3780008037800080, 0x3780008037800080));
    v45 = v33 * 1.5259022e-5f;
    *(uint128_t *)&local_2d8[256] = v42;
    v46 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
    *(uint128_t *)&local_2d8[176] = v46;
    v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128(insert128(xmm2, as_u32(v45), 0, 32), (uint64_t)v44, 64, 64), v44, 0, 2, 5, 7));
    v48 = v_shuffle64x2(v47, v47, 1, 2);
    v49 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
    *(uint128_t *)&local_2d8[160] = v48;
    v50 = (uint128_t)as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v49));
    local_2e8 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v51 = (uint128_t)as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v46));
    local_328 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v52 = (uint128_t)as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v44));
    local_2f8 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v53 = (uint128_t)as_u32(as_f32((uint32_t)v44) * as_f32((uint32_t)v46));
    local_348 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v54 = (uint128_t)as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v47));
    *(uint128_t *)&local_2d8[48] = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v55 = (uint128_t)as_u32(as_f32((uint32_t)v47) * as_f32((uint32_t)v46));
    v56 = as_f32((uint32_t)v47) * as_f32((uint32_t)v49);
    v57 = as_f32((uint32_t)v49) * v45;
    local_338 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v58 = (uint128_t)as_u32(as_f32((uint32_t)v48) * v45);
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = as_f32((uint32_t)v47) * as_f32((uint32_t)v44);
    v61 = v45 * as_f32((uint32_t)v44);
    v62 = *(uint128_t *)&local_2d8[240];
    v63 = v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0);
    *(uint128_t *)&local_2d8[128] = insert128(v49, as_u32(v57), 0, 32);
    *(uint128_t *)&local_2d8[96] = insert128(v47, as_u32(v56), 0, 32);
    *(uint128_t *)&local_2d8[352] = v59;
    *(uint128_t *)&local_2d8[384] = v63;
    v64 = (uint128_t)as_u32(v45 * as_f32((uint32_t)v46));
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0);
    *(uint128_t *)&local_2d8[144] = insert128(xmm2, as_u32(v61), 0, 32);
    *(uint128_t *)&local_2d8[112] = insert128(v47, as_u32(v60), 0, 32);
    v67 = *(uint128_t *)&local_2d8[224];
    *(uint128_t *)&local_2d8[432] = v66;
    v68 = v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0);
    *(uint128_t *)&local_2d8[368] = v65;
    *(uint128_t *)&local_2d8[400] = v68;
    v69 = v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0);
    *(uint128_t *)&local_2d8[416] = v69;
    v70 = *(uint128_t *)&local_2d8[48];
    v71 = *(uint128_t *)&local_2d8[192];
    v72 = v_fmuladd32x4(v68, v71, v_fmuladd32x4(v63, v16, v_fmuladd32x4(v69, v40, v_fmuladd32x4(v43, v66, v_fmuladd32x4(v_fneg32x4(v69), v67, v_fneg32x4(v_fmuladd32x4(v68, v41, v_fmuladd32x4(v63, v62, v_fmul32x4(v42, v66)))))))));
    *(uint128_t *)&local_2d8[304] = v41;
    v73 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v74 = local_338;
    *(uint128_t *)&local_2d8[272] = v43;
    v75 = *(uint128_t *)&local_2d8[208];
    v76 = local_328;
    v77 = local_2e8;
    v78 = local_2f8;
    *(uint128_t *)&local_2d8[288] = v16;
    v79 = v_fmuladd32x4(v59, v42, v_fmuladd32x4(v70, v67, v_fmuladd32x4(v74, v75, v_fmuladd32x4(v43, v65, v_fmuladd32x4(v_fneg32x4(v74), v16, v_fneg32x4(v_fmuladd32x4(v59, v41, v_fmuladd32x4(v70, v62, v_fmul32x4(v71, v65)))))))));
    v80 = local_348;
    v81 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v27 << 4));
    v82 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    *(uint128_t *)&local_2d8[64] = v81;
    v83 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v13 << 4));
    v84 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v32 << 4));
    local_308 = v83;
    v85 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v31 << 4));
    v86 = v_fmuladd32x4(v78, v42, v_fmuladd32x4(v77, v41, v_fmuladd32x4(v76, v71, v_fmuladd32x4(v43, v80, v_fmuladd32x4(v_fneg32x4(v76), v16, v_fneg32x4(v_fmuladd32x4(v78, v67, v_fmuladd32x4(v77, v62, v_fmul32x4(v75, v80)))))))));
    v87 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v22 << 4));
    v88 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
    v89 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
    v90 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v91 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v92 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v5 << 4));
    v93 = v_fmuladd32x4(v_fneg32x4(v91), v88, v_fmul32x4(v89, v90));
    v94 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v9 << 4));
    v95 = local_338;
    v96 = v_fmuladd32x4(v_fneg32x4(v89), v73, v_fmul32x4(v82, v88));
    v97 = *(uint128_t *)&local_2d8[352];
    v98 = *(uint128_t *)&local_2d8[368];
    local_338 = v84;
    *(uint128_t *)&local_2d8[320] = v_fmuladd32x4(v_fneg32x4(v82), v90, v_fmul32x4(v91, v73));
    v99 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)v17 << 4));
    local_318 = v92;
    *(uint128_t *)&local_2d8[336] = v94;
    *(uint128_t *)&local_2d8[48] = v99;
    v100 = local_348;
    v101 = local_2e8;
    v102 = v_fmuladd32x4(v84, v98, v_fmuladd32x4(v85, v97, v_fmuladd32x4(v99, v95, v_fmuladd32x4(v83, v70, v_fmuladd32x4(v_fneg32x4(v81), v98, v_fneg32x4(v_fmuladd32x4(v87, v97, v_fmuladd32x4(v94, v95, v_fmul32x4(v70, v92)))))))));
    v103 = local_328;
    v104 = local_2f8;
    v105 = *(uint128_t *)&local_2d8[416];
    local_348 = v87;
    local_328 = v85;
    v106 = *(uint128_t *)&local_2d8[400];
    v107 = *(uint128_t *)&local_2d8[320];
    v108 = v_shuffle32x4(v_fmul32x4(v72, v93), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_fmuladd32x4(v84, v100, v_fmuladd32x4(v85, v104, v_fmuladd32x4(v81, v103, v_fmuladd32x4(v87, v101, v_fmuladd32x4(v_fneg32x4(v99), v100, v_fneg32x4(v_fmuladd32x4(v83, v104, v_fmuladd32x4(v94, v103, v_fmul32x4(v92, v101)))))))));
    v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v112 = rcpps(v111);
    v113 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112);
    v114 = v_shuffle32x4(v107, v93, 0, 4, 1, 5);
    v115 = v_shuffle32x4(v96, 0, 0, 4, 1, 5);
    v116 = v_fmul32x4(v113, v_shuffle32x4(v114, v115, 0, 4, 1, 5));
    v117 = v_fmul32x4(v113, v_shuffle32x4(v114, v115, 2, 6, 3, 7));
    v118 = v_fmul32x4(v113, v_shuffle32x4(v_shuffle32x4(v107, v93, 2, 6, 3, 7), v_shuffle32x4(v96, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v119 = *(uint128_t *)&local_2d8[48];
    v120 = (uint32_t)v116;
    v121 = (uint32_t)v117;
    v122 = (uint32_t)v118;
    v123 = *(uint128_t *)&local_2d8[384];
    v124 = *(uint128_t *)&local_2d8[432];
    v125 = *(uint128_t *)&local_2d8[336];
    v126 = v_fmuladd32x4(v84, v124, v_fmuladd32x4(v106, *(uint128_u *)&local_2d8[64], v_fmuladd32x4(v119, v105, v_fmuladd32x4(v125, v123, v_fmuladd32x4(v_fneg32x4(v85), v124, v_fneg32x4(v_fmuladd32x4(v87, v106, v_fmuladd32x4(v105, local_308, v_fmul32x4(v123, local_318)))))))));
    *(uint128_t *)local_118 = v_fmuladd32x4(v126, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v110, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v126, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v110, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    *(uint128_t *)&local_118[32] = v_fmuladd32x4(v126, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v110, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
    sub_1452a7a60(((struct s_140103c40_33 *)(local_118)), local_2d8);
    if (__builtin_expect(!!((a1->f0x2_8 & 2) != 0), 0)) {
        v127 = *(uint128_t *)local_2d8;
        v129 = *(uint128_t *)&local_2d8[32];
        v128 = *(uint128_t *)&local_2d8[16];
        v130 = *(uint32_u *)&local_2d8[20];
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = *(uint128_t *)&local_2d8[256];
        v133 = local_318;
        v134 = v_shuffle32x4(v129, v_shuffle32x4(v127, v128, 0, 5, 2, 3), 4, 5, 2, 3);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 6), v_shuffle32x4(v134, v134, 1, 2, 4, 5));
        v136 = v_fadd32x4(v135, v_shuffle32x4(v134, v134, 0, 1, 6, 4));
        v137 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v134, v135), v136, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v138 = rsqrtps(v137);
        v139 = v_shuffle32x4(v_shuffle32x4(v128, v129, 4, 5, 2, 3), v127, 2, 0, 5, 4);
        v140 = v_shuffle32x4(v_shuffle32x4(v127, v128, 4, 5, 2, 3), v129, 0, 5, 2, 3);
        v141 = v_shuffle32x4(v140, v140, 1, 2, 4, 4);
        v142 = v_fadd32x4(v139, v141);
        v143 = v_fsub32x4(v139, v141);
        v144 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v145 = v_shuffle32x4(v142, v143, 1, 0, 4, 6);
        v146 = v_shuffle32x4(v142, v143, 0, 5, 2, 3);
        v147 = (uint32_t)v144;
        v148 = *(uint32_u *)local_2d8;
        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
        v150 = (uint32_t)v_fcmp_olt32x4(0, v136);
        v151 = *(uint32_u *)&local_2d8[40];
        v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
        v153 = v_select32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v144, v144, 3, 3, 7, 7), v_shuffle32x4(v143, v137, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v131, v152) & v_fcmp_olt32x4(v149, v152), v_fmul32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_shuffle32x4(v145, v137, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v149, v131), v_fmul32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v146, v146, 1, 2), v137, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v142, v145, 0, 2, 4, 6), v137, 4, 1, 2, 3)))));
        v154 = *(uint128_t *)(((char *)(v3)) + 32);
        v155 = (uint32_t)v153;
        v156 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
        v157 = v_shuffle32x4(v156, v154, 0, 5, 2, 7);
        v158 = v_shuffle32x4(v156, v154, 4, 1, 2, 7);
        v159 = as_f32((uint32_t)*(uint128_t *)&local_2d8[160]);
        v160 = as_f32((uint32_t)*(uint128_t *)&local_2d8[112]);
        v161 = as_f32((uint32_t)*(uint128_t *)&local_2d8[96]);
        v162 = (uint128_t)as_u32(v160 * v159);
        v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
        v164 = (uint128_t)as_u32(v161 * v159);
        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v166 = as_f32((uint32_t)*(uint128_t *)&local_2d8[176]);
        v167 = as_f32((uint32_t)*(uint128_t *)&local_2d8[128]);
        v168 = as_f32((uint32_t)*(uint128_t *)&local_2d8[144]);
        v169 = local_328;
        v170 = (uint128_t)as_u32(v168 * v159);
        v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
        v172 = (uint128_t)as_u32(v168 * v166);
        v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
        v174 = v_fmul32x4(v173, *(uint128_u *)&local_2d8[272]);
        v175 = (uint128_t)as_u32(v167 * v166);
        v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
        v177 = (uint128_t)as_u32(v160 * v166);
        v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
        v179 = local_338;
        local_2f8 = v171;
        local_2e8 = v173;
        v180 = (uint128_t)as_u32(v167 * v159);
        v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
        v182 = (uint128_t)as_u32(v161 * v166);
        v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
        v184 = v_fmuladd32x4(v181, local_348, v_fmuladd32x4(v178, v119, v_fmuladd32x4(v163, local_308, v_fmuladd32x4(v165, v133, v_fmuladd32x4(v183, v125, v_fmuladd32x4(v_fneg32x4(v183), *(uint128_t *)&local_2d8[288], v_fneg32x4(v_fmuladd32x4(v165, *(uint128_t *)&local_2d8[240], v_fmuladd32x4(v163, *(uint128_t *)&local_2d8[224], v_fmuladd32x4(v178, *(uint128_t *)&local_2d8[208], v_fmuladd32x4(v176, *(uint128_t *)&local_2d8[192], v_fmuladd32x4(v181, *(uint128_t *)&local_2d8[304], v_fmuladd32x4(v171, v132, v174)))))))))))));
        v185 = v_fmuladd32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_shuffle32x4(v158, v158, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_shuffle64x2(v154, v156, 1, 2), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v157, v157, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v154))));
        v186 = v_fadd32x4(v_fmuladd32x4(v179, local_2e8, v_fmuladd32x4(v169, local_2f8, v_fmuladd32x4(v176, *(uint128_t *)&local_2d8[64], v184))), *(uint128_u *)(((char *)(v3)) + 16));
    } else {
        v187 = *(uint128_t *)local_2d8;
        v188 = *(uint128_t *)&local_2d8[16];
        v189 = *(uint128_t *)&local_2d8[32];
        v190 = *(uint32_u *)local_2d8;
        v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
        v192 = v_shuffle32x4(v189, v_shuffle32x4(v187, v188, 0, 5, 2, 3), 4, 5, 2, 3);
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 6), v_shuffle32x4(v192, v192, 1, 2, 4, 5));
        v194 = v_fadd32x4(v193, v_shuffle32x4(v192, v192, 0, 1, 6, 4));
        v195 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v192, v193), v194, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v196 = rsqrtps(v195);
        v197 = v_shuffle32x4(v_shuffle32x4(v188, v189, 4, 5, 2, 3), v187, 2, 0, 5, 4);
        v198 = v_shuffle32x4(v_shuffle32x4(v187, v188, 4, 5, 2, 3), v189, 0, 5, 2, 3);
        v199 = v_shuffle32x4(v198, v198, 1, 2, 4, 4);
        v200 = v_fadd32x4(v197, v199);
        v201 = v_fsub32x4(v197, v199);
        v202 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v203 = v_shuffle32x4(v200, v201, 1, 0, 4, 6);
        v204 = v_shuffle32x4(v200, v201, 0, 5, 2, 3);
        v205 = (uint32_t)v202;
        v206 = *(uint32_u *)&local_2d8[20];
        v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
        v208 = (uint32_t)v_fcmp_olt32x4(0, v194);
        v209 = *(uint32_u *)&local_2d8[40];
        v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
        v211 = v_select32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v202, v202, 3, 3, 7, 7), v_shuffle32x4(v201, v195, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v207, v210) & v_fcmp_olt32x4(v191, v210), v_fmul32x4(v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_shuffle32x4(v203, v195, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v191, v207), v_fmul32x4(v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v204, v204, 1, 2), v195, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v200, v203, 0, 2, 4, 6), v195, 4, 1, 2, 3)))));
        v212 = *(uint128_t *)(((char *)(v3)) + 32);
        v213 = (uint32_t)v211;
        v214 = v212 ^ u128(0x8000000080000000, 0x8000000080000000);
        v215 = v_shuffle32x4(v214, v212, 0, 5, 2, 7);
        v216 = v_shuffle32x4(v214, v212, 4, 1, 2, 7);
        v217 = as_f32((uint32_t)*(uint128_t *)&local_2d8[176]);
        v218 = as_f32((uint32_t)*(uint128_t *)&local_2d8[96]);
        v219 = as_f32((uint32_t)*(uint128_t *)&local_2d8[160]);
        v220 = (uint128_t)as_u32(v218 * v217);
        v221 = (uint128_t)as_u32(v218 * v219);
        v222 = as_f32((uint32_t)*(uint128_t *)&local_2d8[112]);
        v223 = (uint128_t)as_u32(v222 * v219);
        v224 = (uint128_t)as_u32(v222 * v217);
        v225 = as_f32((uint32_t)*(uint128_t *)&local_2d8[128]);
        v226 = (uint128_t)as_u32(v225 * v219);
        v227 = (uint128_t)as_u32(v225 * v217);
        v228 = as_f32((uint32_t)*(uint128_t *)&local_2d8[144]);
        v229 = (uint128_t)as_u32(v219 * v228);
        v230 = (uint128_t)as_u32(v228 * v217);
        v185 = v_fmuladd32x4(v_shuffle32x4(v211, v211, 2, 2, 6, 6), v_shuffle32x4(v216, v216, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v211, v211, 1, 1, 5, 5), v_shuffle64x2(v212, v214, 1, 2), v_fmuladd32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_shuffle32x4(v215, v215, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v211, v211, 3, 3, 7, 7), v212))));
        v186 = v_fmuladd32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), local_338, v_fmuladd32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), local_328, v_fmuladd32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), *(uint128_u *)&local_2d8[64], v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), local_348, v_fmuladd32x4(v119, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), local_308, v_fmuladd32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), local_318, v_fmul32x4(v125, v_shuffle32x4(v220, v220, 0, 0, 0, 0)))))))));
    }
    v231 = *(ptr_u *)&local_2d8[88];
    *(uint128_t *)v231 = v185;
    *(uint128_t *)(((char *)(v231)) + 16) = v186;
    return;
}

void sub_1452a7a60(struct s_140aa6cd0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint8_t local_58[32];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7))), *(uint128_u *)(((char *)((void *)a1)) + 32)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.1f)), 0)) {
        sub_14048fab0(a1, a2); return;
    }
    sub_14048f700(a1, local_58);
    v6 = *(uint128_t *)&local_58[16];
    v5 = *(uint128_t *)local_58;
    v7 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v7));
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v8));
    v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v10);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v6);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v9);
    return;
}

uint64_t class_146209280::vf3(struct s_1452a7bd0_1 *a2, struct s_1452a7f20_0 *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v10, *v12, *v18, *v25, *v28, *v44;
    uint64_t v2, v8, v11, v13, v15, v17, v19, v21, v22, v26, v27, v33, v35, v37, v41;
    struct s_1452a7bd0_32 *v3;
    struct s_1452a7bd0_33 *v4;
    struct s_1452a7bd0_34 *v5;
    struct s_1452a7bd0_35 *v6;
    uint32_t v7;
    uint32_t v9, v29, v32, v34, v36, v39, v40;
    uint16_t v14, v20, v30, v31;
    bool v16, v38;
    uint8_t v23, v42, v43, v45;
    struct s_1452a7bd0_40 *v24;
    struct s_1452a7f20_0 *v46;
    uint8_t local_a8[12];
    uint8_t local_98[80];
    uint8_t local_48[8];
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
    v1 = (void *)a2->f0x0_64;
    *(uint64_u *)&local_98[40] = a4;
    *(ptr_u *)&local_98[64] = this;
    v2 = VTCALL(v1, 22)(a2);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = (struct s_1452a7bd0_32 *)a2->f0x170_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1452a7bd0_33 *)a2->f0x8_64;
    *(ptr_u *)&local_98[32] = a2;
    v5 = (struct s_1452a7bd0_34 *)v4->f0x20_64;
    sub_14532d530();
    v6 = ((struct s_140592fb0_34 *)(*(ptr_u *)&local_98[64]));
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v7 = v6->f0x16c_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        *(uint64_u *)&local_98[72] = 0;
        v8 = (uint64_t)local_a8;
        v9 = 0;
    } else {
        v10 = (void *)v6->f0x170_64;
        v11 = (uint64_t)(uint32_t)v7 << 2;
        v12 = *(ptr_u *)(v3->f0x108_64 + 112);
        v13 = 0;
        do {
            v14 = *(uint16_u *)(((char *)(v10)) + v13);
            v15 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)v14 << 3));
            if (v15 == 0) goto continue_b6;
            v16 = v15 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v3->f0x168_64 + (uint64_t)v14 * 6) * 5) << 4) + 48);
            if (__builtin_expect(!!(v16), 0)) {
                v17 = (uint64_t)local_48 + ((uint64_t)((uint32_t)v14 >> 5) << 2) - 80;
                *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
            }
        continue_b6:
            v13 = v13 + 4;
        } while (v11 != v13);
        v18 = (void *)v5->f0x88_64;
        v19 = 0;
        do {
            v20 = *(uint16_u *)(((char *)(v10)) + v19);
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v18)) + ((uint32_t)v20 << 4)) == 0), 0)) {
                v21 = (uint64_t)local_48 + ((uint64_t)((uint32_t)v20 >> 5) << 2) - 80;
                *(uint32_u *)v21 = *(uint32_u *)v21 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
            }
            v19 = v19 + 4;
        } while (v11 != v19);
        v22 = (((uint64_t)(uint32_t)v7 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v8 = (uint64_t)local_a8 - v22;
        *(uint64_u *)&local_98[72] = v8;
        if (v7 < 1) {
            v9 = 0;
        } else {
            v23 = a5 & a6;
            *(uint32_u *)local_48 = 0;
            *(ptr_u *)&local_98[56] = a3;
            *(uint8_t *)&local_48[7] = v23;
            v24 = ((struct s_14048ff70_34 *)(*(ptr_u *)(*(uint64_u *)&local_98[64] + 120)));
            v25 = (void *)v24->f0x80_64;
            v26 = v24->f0x90_64 + 12;
            v27 = 0;
            do {
                v28 = ((char *)(v10)) + (v27 << 2);
                v29 = *(uint32_u *)(v26 + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v28)) + 2) * 3) << 4));
                if (!((v29 >> 26) & 1)) goto continue_b17;
                v30 = *(uint16_u *)v28;
                if (*(uint64_u *)(__clobbered_r10 + ((uint32_t)v30 << 4)) == 0) goto continue_b17;
                v31 = *(uint16_u *)(((char *)(v25)) + (uint64_t)((v29 >> 16) & 0x3ff) * 12 + 6);
                if (v31 != 0xffff) {
                    if (!((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)(uint8_t)v31 >> 5) << 2)) >> ((uint32_t)v31 & 0x1f)) & 1)) goto continue_b17;
                }
                v32 = (uint8_t)v30;
                v33 = v32 >> 5;
                if (*(uint8_t *)&local_48[7] == 0) {
                    if (!((*(uint32_u *)(*(uint64_u *)&local_98[40] + (v33 << 2)) >> (v32 & 0x1f)) & 1)) {
                        a3 = ((struct s_1452a7f20_0 *)(*(ptr_u *)&local_98[56]));
                        goto continue_b17;
                    }
                    a3 = ((struct s_1452a7f20_0 *)(*(ptr_u *)&local_98[56]));
                }
                v34 = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
                v35 = (uint64_t)local_48 + (v33 << 2) - 80;
                v36 = *(uint32_u *)v35;
                *(uint32_u *)&local_98[48] = v34;
                *(uint32_u *)&local_98[52] = v36;
                if (__builtin_expect(!!((v36 & v34) != 0), 0)) {
                    v37 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)v30 << 3));
                    if (v37 != 0) {
                        a3 = ((struct s_1452a7f20_0 *)(*(ptr_u *)&local_98[56]));
                        v38 = v37 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v3->f0x168_64 + (uint64_t)v30 * 6) * 5) << 4) + 48);
                        if (!v38) goto continue_b17;
                    }
                }
                v39 = *(uint32_u *)local_48;
                *(uint16_u *)(*(uint64_u *)&local_98[72] + ((uint64_t)v39 << 1)) = v30;
                v40 = *(uint32_u *)&local_98[52] | *(uint32_u *)&local_98[48];
                *(uint32_u *)local_48 = v39 + 1;
                *(uint32_u *)v35 = v40;
            continue_b17:
                v27 = v27 + 1;
            } while (v27 < (uint32_t)v7);
            v9 = *(uint32_u *)local_48;
        }
    }
    *(uint64_u *)local_a8 = *(uint64_u *)&local_98[72];
    *(uint32_u *)&local_a8[8] = v9;
    v41 = v8 - 32;
    sub_14048fc50(v3, ((struct s_140004ce0_1 *)(local_a8)));
    v42 = a6;
    v43 = a8;
    v44 = *(ptr_u *)&local_98[40];
    *(uint8_t *)(v8 - 24) = a7;
    v45 = a5;
    *(uint8_t *)v41 = v42;
    *(uint8_t *)(v8 - 16) = v43;
    *(ptr_u *)(v8 - 48) = local_98;
    v46 = ((struct s_1452a7f20_0 *)(*(ptr_u *)&local_98[64]));
    *(uint8_t *)(v8 - 40) = v45;
    sub_1452a7f20(v46, ((struct s_1452a7f20_1 *)(*(uint64_u *)&local_98[32])), a3, v44, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v2 = sub_14532d4c0();
    return v2;
}

void sub_1452a7f20(struct s_1452a7f20_0 *a1, struct s_1452a7f20_1 *a2, struct s_1452a7f20_0 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    struct s_1452a7f20_0 *rbx;
    uint64_t r11;
    uint64_t v1, v10, v12, v14, v17, v22, v24, v26, v32;
    struct s_1452a7f20_39 *v2;
    struct s_1452a7f20_33 *v3;
    struct s_1450354d0_0 *v4;
    uint8_t v5, v6, v8;
    void *v7, *v20, *v29;
    uint32_t v9, v19, v28, v31;
    int32_t v11;
    int64_t v13, v21;
    uint16_t v15, v18, v23, v27;
    struct s_1452a7f20_36 *v16, *v25;
    struct s_1452a7f20_37 *v30;
    uint8_t local_138[128];
    uint8_t local_b0[32];
    uint8_t local_90[51];
    uint8_t local_58[24];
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
    local_40 = (uint64_t)rbx;
    if (a9 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 0)) {
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v2->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
            }
            *(uint32_u *)&local_58[20] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            sub_140c37720(((struct s_140c37720_0 *)(local_b0)), ((struct s_1400716e0_0 *)(&g_14a95de00)), ((uint64_t)(&g_149e4f290)), 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
            r11 = __clobbered_r11;
            goto L_b2;
        }
    }
    *(uint32_u *)&local_58[20] = 0;
    *(ptr_u *)local_b0 = (void *)&g_14a95de00;
    *(ptr_u *)&local_b0[8] = (void *)&g_149e4f290;
    *(uint16_u *)&local_b0[16] = 0;
L_b2:
    v3 = (struct s_1452a7f20_33 *)a2->f0x8_64;
    *(ptr_u *)&local_b0[24] = a2;
    v4 = (struct s_1450354d0_0 *)v3->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r11 = __clobbered_r11;
    }
    v5 = a7;
    v6 = a6;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
    }
    v7 = (void *)a5;
    v8 = a8;
    v9 = a1->f0x16c_32;
    if (v9 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (((uint64_t)v9 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = (uint64_t)local_138 - v12;
        v6 = __clobbered_r11;
        v5 = __clobbered_r10;
        v11 = v9;
    }
    *(ptr_u *)local_90 = a1;
    *(uint32_u *)&local_58[4] = 0;
    *(uint64_u *)&local_58[8] = v10;
    *(ptr_u *)&local_90[8] = local_58;
    *(uint32_u *)local_58 = v9;
    *(ptr_u *)&local_90[16] = v4;
    *(ptr_u *)&local_90[24] = local_138;
    *(ptr_u *)&local_90[32] = v7;
    *(uint32_u *)&local_90[47] = 0;
    *(uint8_t *)&local_90[44] = a1->f0x70_8 ^ 1;
    *(uint8_t *)&local_90[45] = v6;
    *(uint8_t *)&local_90[46] = v5;
    *(uint64_u *)&local_90[40] = 0;
    *(uint8_t *)&local_90[47] = v8;
    if (v11 >= 1) {
        if ((v6 & v5) != 0) {
            v13 = 0;
            do {
                v14 = a1->f0x170_64 + (v13 << 2);
                v15 = *(uint16_u *)v14;
                if (!((*(uint32_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)(uint8_t)v15 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1)) goto continue_b19;
                v16 = (struct s_1452a7f20_36 *)a1->f0x78_64;
                v17 = (uint32_t)*(uint16_u *)(v16->f0x90_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v14 + 2) * 3) << 4) + 14) & 0x3ff;
                v18 = *(uint16_u *)(v16->f0x80_64 + v17 * 12 + 6);
                if (!((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)(uint8_t)v18 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1)) goto continue_b19;
                if ((*(uint8_t *)(a1->f0x130_64 + v18) & 7) != 5) {
                    v19 = *(uint32_u *)&local_58[4];
                    v20 = *(ptr_u *)&local_58[8];
                    *(uint32_u *)&local_58[4] = v19 + 1;
                    *(uint64_u *)(((char *)(v20)) + ((uint64_t)v19 << 3)) = v14;
                    v11 = a1->f0x16c_32;
                }
            continue_b19:
                v13 = v13 + 1;
            } while (v13 < v11);
        } else {
            v21 = 0;
            do {
                v22 = a1->f0x170_64 + (v21 << 2);
                v23 = *(uint16_u *)v22;
                v24 = (uint64_t)((uint32_t)(uint8_t)v23 >> 5) << 2;
                if (!((*(uint32_u *)(((char *)(v7)) + v24) >> ((uint32_t)v23 & 0x1f)) & 1)) goto continue_b11;
                v25 = (struct s_1452a7f20_36 *)a1->f0x78_64;
                v26 = (uint32_t)*(uint16_u *)(v25->f0x90_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v22 + 2) * 3) << 4) + 14) & 0x3ff;
                v27 = *(uint16_u *)(v25->f0x80_64 + v26 * 12 + 6);
                if ((*(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)((uint32_t)(uint8_t)v27 >> 5) << 2)) >> ((uint32_t)v27 & 0x1f)) & 1 && (*(uint32_u *)(((char *)(a4)) + v24) & ((uint32_t)1 << ((uint8_t)v23 & 0x1f))) != 0 && (*(uint8_t *)(a1->f0x130_64 + v27) & 7) != 5) {
                    v28 = *(uint32_u *)&local_58[4];
                    v29 = *(ptr_u *)&local_58[8];
                    *(uint32_u *)&local_58[4] = v28 + 1;
                    *(uint64_u *)(((char *)(v29)) + ((uint64_t)v28 << 3)) = v22;
                    v11 = a1->f0x16c_32;
                }
            continue_b11:
                v21 = v21 + 1;
            } while (v21 < v11);
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_58[4] > 1), 0)) {
        v30 = (struct s_1452a7f20_37 *)sub_1452a8440();
        if (v30 == NULL) {
            sub_14048ff70(((struct s_14048ff70_0 *)(local_90)));
        } else {
            v31 = *(uint32_u *)&local_58[4];
            sub_14048fef0(v30, ((uint64_t)(sub_14048ff70)), v31 < 3 ? v31 : 3);
            v30->f0x76c_32 = (uint32_t)sub_1451f71b0() == 1;
            sub_144da4020(v30, local_90);
            sub_14048ff70(((struct s_14048ff70_0 *)(local_90)));
            sub_14048fec0(v30);
        }
    } else {
        sub_14048ff70(((struct s_14048ff70_0 *)(local_90)));
    }
    if (*(uint8_t *)&local_90[48] != 0 || *(uint8_t *)&local_90[49] == 1) {
        sub_1450354d0(v4);
        sub_145035af0(v4, 1);
    }
    if (*(uint8_t *)&local_90[50] == 1) {
        sub_140492e60(((struct s_140492e80_1 *)(*(uint64_u *)&local_b0[24])), local_138);
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_58[20] != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
    }
    sub_140c37b70(((struct s_140c37b70_0 *)(local_b0)));
    return;
}

struct s_1452a8440_16 *sub_1452a8440(void)
{
    struct s_1452a8440_16 *v1;
    uint32_t v2;

    v1 = (struct s_1452a8440_16 *)sub_1452a8470();
    if (v1 != NULL) {
        v1->f0x770_32 = 1;
        v2 = atomic_add32((uint64_t)&g_149fd6b10, 1);
    }
    return v1;
}

void *sub_1452a8470(void)
{
    int32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    uint32_t v6;
    bool v8;
    void *v10;

    do {
        v1 = *(uint32_u *)&g_149fe5a24;
        for (;;) {
            v2 = v1 & 0x1f;
            v3 = v1 + 1;
            v4 = (v2 << 2) + (uint64_t)g_149fe5a28;
            v5 = *(uint32_u *)v4;
            v6 = v5 - v3;
            if (v5 != v3) break;
            v7 = atomic_cas32((uint64_t)&g_149fe5a24, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(ptr_u *)(g_149fe5aa8 + (v2 << 3));
                *(uint32_u *)v4 = v1 + 32;
                return v10;
            }
            v1 = v9;
        }
    } while (v6 > -1);
    return NULL;
}

float sub_1452a84c0(void *a1, uint64_t a2, struct s_1452a84c0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v5, *v9, *v10, *v11, *v17, *v56, *v62, *v68, *v80, *v86, *v97, *v98, *v102, *v103, *v116,
        *v118;
    struct s_1452a84c0_32 *v2;
    uint32_t v3, v8, v85, v96;
    struct s_1452a84c0_35 *v4;
    uint16_t v6;
    uint64_t v7, v12, v13, v15, v87, v91, v99, v100, v101, v104, v105, v107, v110;
    float v14, v18, v89, v106;
    uint128_t v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v83, v84, v90, v92, v93, v94, v95, v108, v109, v111, v112, v113, v114,
        v115, v117, v119, v120, v121, v122, v123, v124;
    int64_t v88;
    uint32_t local_158;
    uint8_t local_148[24];
    uint8_t local_120[24];
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)a5;
    *(uint64_u *)&local_f4[4] = a2;
    v2 = (struct s_1452a84c0_32 *)sub_140db71e0(a3, a4);
    v3 = *(uint32_u *)(((char *)(sub_1404918f0(((void *)(a3->f0x38_64)), ((void *)(a3->f0x48_64)), a4))) + 12);
    v4 = (struct s_1452a84c0_35 *)sub_144f70230(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), v3);
    v5 = ((char *)(a1)) + (uint64_t)a4 * 22;
    v6 = *(uint16_u *)(((char *)(v5)) + 2);
    v7 = (uint64_t)*(uint16_u *)(((char *)(v5)) + 16) * 360 + *(uint64_u *)&local_f4[4];
    if (__builtin_expect(!!(v6 != 2), 0)) {
        if (v6 != 3) {
            if (v6 != 1) {
                return 0.0f;
            }
            sub_1404610e0(local_f4, v3);
            v8 = *(uint32_u *)local_f4;
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_120))->ctor_8(v2, v8, 0x7fffffff);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_6(v2, v8);
            v9 = (void *)(v7 + 296);
            if (*(uint16_u *)v9 != 0) {
                v10 = *(ptr_u *)&local_120[16];
                v11 = *(ptr_u *)&local_148[16];
                v12 = 0;
                v13 = 74;
                v14 = 0.0f;
                do {
                    v12 = v12 + 1;
                    v15 = *(uint64_u *)(v7 + 288) + v13;
                    v16 = *(uint128_t *)(((char *)(v10)) + ((uint32_t)*(uint16_u *)(v15 - 10) << 4));
                    v17 = ((char *)(v11)) + ((uint32_t)*(uint16_u *)(v15 - 8) << 5);
                    v18 = *(float_u *)(((char *)(v17)) + 16);
                    v19 = (uint128_t)as_u32(v18 * 0.31830987f);
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = (uint128_t)as_u32(v18 * 0.5f);
                    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v23 = v_sitof32x4(v22);
                    v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
                    v25 = v_fmul32x4(v24, v24);
                    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
                    v28 = v22 & u128(0x100000001, 0x100000001);
                    v29 = *(uint32_u *)(((char *)(v17)) + 8);
                    v30 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
                    v31 = v_select32x4(v_sub32x4(0, v28), v27, v26);
                    v32 = *(uint32_u *)(((char *)(v17)) + 4);
                    v33 = *(uint32_u *)(((char *)(v17)) + 12);
                    v34 = *(uint32_u *)v17;
                    v35 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v37 = v_shuffle32x4(v36, v35, 0, 5, 2, 7);
                    v38 = v_shuffle32x4(v36, v35, 4, 1, 2, 7);
                    v39 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle64x2(v35, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 0, 0, 0, 0)))));
                    v40 = v_fadd32x4(v39, v39);
                    v41 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
                    v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                    v44 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    v45 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                    v46 = v_fmuladd32x4(v43, v40, v_fmul32x4(v44, v41));
                    v47 = v_fmuladd32x4(v_fneg32x4(v41), v45, v_fmul32x4(v42, v40));
                    v48 = v_fmuladd32x4(v_fneg32x4(v45), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v49 = *(uint32_u *)(v15 - 66);
                    v50 = v_shuffle32x4(v47, v_shuffle32x4(v48, v46, 0, 5, 2, 3), 4, 5, 2, 3);
                    v51 = v_shuffle32x4(v48, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3);
                    v52 = *(uint32_u *)(v15 - 74);
                    v53 = *(uint32_u *)(v15 - 70);
                    v54 = v_shuffle32x4(v46, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
                    v55 = v_fmuladd32x4(v51, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v16)));
                    v56 = ((char *)(v1)) + ((uint32_t)*(uint16_u *)(v15 - 6) << 4);
                    v57 = v_fsub32x4(v55, *(uint128_u *)v56);
                    *(uint128_t *)v56 = v55;
                    v58 = *(uint32_u *)(v15 - 58);
                    v59 = *(uint32_u *)(v15 - 54);
                    v60 = *(uint32_u *)(v15 - 50);
                    v61 = v_fmuladd32x4(v51, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v16)));
                    v62 = ((char *)(v1)) + ((uint32_t)*(uint16_u *)(v15 - 4) << 4);
                    v63 = v_fsub32x4(v61, *(uint128_u *)v62);
                    *(uint128_t *)v62 = v61;
                    v64 = *(uint32_u *)(v15 - 42);
                    v65 = *(uint32_u *)(v15 - 38);
                    v66 = *(uint32_u *)(v15 - 34);
                    v67 = v_fmuladd32x4(v51, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v16)));
                    v68 = ((char *)(v1)) + ((uint32_t)*(uint16_u *)(v15 - 2) << 4);
                    v69 = v_fsub32x4(v67, *(uint128_u *)v68);
                    *(uint128_t *)v68 = v67;
                    v70 = *(uint32_u *)(v15 - 26);
                    v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                    v72 = *(uint32_u *)(v15 - 22);
                    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v74 = *(uint32_u *)(v15 - 18);
                    v75 = v_fmuladd32x4(v51, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v16)));
                    v76 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = ((char *)(v1)) + ((uint32_t)*(uint16_u *)v15 << 4);
                    v81 = v_fsub32x4(v75, *(uint128_u *)v80);
                    *(uint128_t *)v80 = v75;
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v14 = as_f32((uint32_t)v84) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) + v14));
                    v85 = as_u32(v14);
                    v13 = v13 + 80;
                } while (v12 < *(uint16_u *)v9);
                return as_f32(v85);
            }
        } else {
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_120))->ctor_8(v2, v3, 0x7fffffff);
            if ((int32_t)v4->f0x24_32 >= 1) {
                v86 = *(ptr_u *)&local_120[16];
                v87 = 0;
                v88 = 0;
                v89 = 0.0f;
                do {
                    v88 = v88 + 1;
                    v90 = *(uint128_t *)(((char *)(v86)) + ((uint32_t)v87 & 0xfffffff0));
                    v91 = v87 + (((uint32_t)*(uint16_u *)(((char *)(v5)) + 6) << 4) + (uint64_t)v1);
                    v92 = v_fsub32x4(v90, *(uint128_u *)v91);
                    *(uint128_t *)v91 = v90;
                    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v89 = as_f32((uint32_t)v95) + v89;
                    v85 = as_u32(v89);
                    v87 = v87 + 16;
                } while (v88 < (int32_t)v4->f0x24_32);
                return as_f32(v85);
            }
        }
    } else {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_120))->ctor_8(v2, v3, 0x7fffffff);
        v96 = v4->f0x2c_32;
        if (v96 == 0) {
            v97 = (void *)v2->f0x108_64;
            v98 = *(ptr_u *)(v2->f0x2f8_64 + 8);
            local_158 = 0;
            v99 = 0;
            v100 = 0;
        } else {
            v101 = ((uint64_t)v96 << 4) + ((uint64_t)v96 << 5);
            __chkstk();
            v99 = (uint64_t)local_148 - v101;
            v97 = (void *)v2->f0x108_64;
            v98 = *(ptr_u *)(v2->f0x2f8_64 + 8);
            *(uint32_u *)(v99 - 16) = v96;
            v100 = v99;
        }
        sub_140491910(v97, v98, v3, ((void *)(v99)), __unset(stack_28));
        v102 = (void *)(v7 + 312);
        if (*(uint16_u *)v102 != 0) {
            v103 = *(ptr_u *)&local_120[16];
            v104 = 0;
            v105 = 22;
            v106 = 0.0f;
            for (;;) {
                v104 = v104 + 1;
                v107 = *(uint64_u *)(v7 + 304) + v105;
                v108 = *(uint32_u *)(v107 - 22);
                v109 = *(uint32_u *)(v107 - 18);
                v110 = v100 + ((uint32_t)((uint64_t)*(uint16_u *)(v107 - 4) * 3) << 4);
                v111 = *(uint32_u *)(v107 - 14);
                v112 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)(v110 + 32), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)(v110 + 16), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)v110)));
                v113 = *(uint128_t *)(((char *)(v103)) + ((uint32_t)*(uint16_u *)(v107 - 6) << 4));
                v114 = v_fadd32x4(v112, v113);
                v115 = v_fsub32x4(v113, v112);
                v116 = ((char *)(v1)) + ((uint32_t)*(uint16_u *)(v107 - 2) << 4);
                v117 = v_fsub32x4(v114, *(uint128_u *)v116);
                v118 = ((char *)(v1)) + ((uint32_t)*(uint16_u *)v107 << 4);
                v119 = v_fsub32x4(v115, *(uint128_u *)v118);
                *(uint128_t *)v116 = v114;
                *(uint128_t *)v118 = v115;
                v120 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v121 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v106 = as_f32((uint32_t)v124) + v106 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v104 >= *(uint16_u *)v102), 1)) {
                    return v106;
                }
                v105 = v105 + 32;
            }
        }
    }
    return 0.0f;
}
