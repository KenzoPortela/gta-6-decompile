#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/audio/audio_145025fb0.h"
#include "americas/src/sub_story/game/audio/audio_1450264d0.h"
#include "americas/src/sub_story/game/audio/audio_1452307c0.h"

void sub_145025b00(void *a1, struct s_145025b00_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    bool v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v20, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t v13, v14, v18;
    void *v15, *v16, *v17, *v19, *v50;
    uint64_t v21, v24, v25;
    struct s_145025b00_33 *v22;
    struct s_145025b00_32 *v23;
    struct s_145025b00_34 *v26;
    uint8_t local_c8;
    uint8_t local_c0;
    uint8_t local_b8[60];

    v1 = a4 != 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint128_t *)((void *)a2 + 80);
        v3 = *(uint128_t *)((void *)a2 + 96);
        v4 = *(uint128_t *)((void *)a2 + 112);
        v5 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmul32x4(v5, *(uint128_u *)((void *)a2 + 64));
        v8 = v_fmul32x4(v5, v2);
        v9 = v_fmul32x4(v5, v3);
        v10 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    } else {
        v11 = *(uint128_t *)((void *)a2 + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = *(uint128_t *)((void *)a2 + 64);
        v8 = *(uint128_t *)((void *)a2 + 80);
        v9 = *(uint128_t *)((void *)a2 + 96);
        v10 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    }
    v13 = a6;
    v14 = a5;
    *(uint128_t *)a1 = v7;
    v15 = a1 + 16;
    *(uint128_t *)v15 = v8;
    v16 = a1 + 32;
    *(uint128_t *)v16 = v9;
    v17 = a1 + 48;
    *(uint128_t *)v17 = v10;
    v18 = a2->f0x30_8;
    if (__builtin_expect(!!(v18 == 12), 0)) {
        v19 = (void *)a2->f0x110_64;
        v20 = v_fadd32x4(*(uint128_t *)(v19 + 176), *(uint128_u *)(v19 + 160));
    } else {
        if (__builtin_expect(!!(v18 != 13), 1)) {
            if (a3 == -1 || !(((uint32_t)28 >> ((uint32_t)v18 & 0x1f)) & 1)) {
                return;
            }
            if (v18 == 2) {
                if ((uint8_t)sub_145025f70(a2, a1, a3) != 0) {
                    return;
                }
                v21 = *(uint64_u *)(a2->f0x0_64 + 168);
                if (__builtin_expect(!!(v21 != (uint64_t)class_1462e6510__vf21), 0)) {
                    v22 = (struct s_145025b00_33 *)((fn_t)v21)(a2);
                } else {
                    v22 = (struct s_145025b00_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
                }
                if (v22 != NULL) goto L_b15;
            }
            v23 = (struct s_145025b00_32 *)sub_144e258f0(a2);
            if (v23 != NULL) {
                v22 = (struct s_145025b00_33 *)v23->f0x1a0_64;
                if (v22 != NULL && v22->f0x1d4_32 > a3) {
                    local_c0 = v13;
                    local_c8 = v14;
                    goto L_b16;
                }
            }
            v24 = *(uint64_u *)(a2->f0x0_64 + 168);
            if (__builtin_expect(!!(v24 != (uint64_t)class_1462e6510__vf21), 0)) {
                v22 = (struct s_145025b00_33 *)((fn_t)v24)(a2);
            } else {
                v22 = (struct s_145025b00_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
            }
            if (__builtin_expect(!!(v22 == NULL || v22->f0x1d4_32 <= a3), 1)) {
                v25 = *(uint64_u *)(a2->f0x0_64 + 656);
                if (__builtin_expect(!!(v25 != (uint64_t)class_1462e6510__vf82), 0)) {
                    v26 = (struct s_145025b00_34 *)((fn_t)v25)(a2);
                } else {
                    v26 = (struct s_145025b00_34 *)class_1462e6510__vf82((struct class_1462e6510 *)a2);
                }
                if (v26 == NULL || v26->f0x6c_16 <= a3) {
                    return;
                }
                sub_144f4f860(v26->f0x28_64, v26->f0x38_64, a3, local_b8);
                if (__builtin_expect(!!(v1), 0)) {
                    v27 = *(uint128_t *)((void *)a2 + 80);
                    v28 = *(uint128_t *)((void *)a2 + 96);
                    v29 = *(uint128_t *)((void *)a2 + 112);
                    v30 = v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v_fmul32x4(v30, *(uint128_u *)((void *)a2 + 64));
                    v33 = v_fmul32x4(v30, v27);
                    v34 = v_fmul32x4(v30, v28);
                    v35 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29);
                } else {
                    v36 = *(uint128_t *)((void *)a2 + 112);
                    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = *(uint128_t *)((void *)a2 + 64);
                    v33 = *(uint128_t *)((void *)a2 + 80);
                    v34 = *(uint128_t *)((void *)a2 + 96);
                    v35 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
                }
                v38 = *(uint32_u *)local_b8;
                v39 = *(uint32_u *)&local_b8[4];
                v40 = *(uint32_u *)&local_b8[8];
                v41 = *(uint32_u *)&local_b8[24];
                v42 = *(uint32_u *)&local_b8[40];
                v43 = *(uint32_u *)&local_b8[56];
                v44 = *(uint32_u *)&local_b8[16];
                v45 = *(uint32_u *)&local_b8[20];
                v46 = *(uint32_u *)&local_b8[32];
                v47 = *(uint32_u *)&local_b8[36];
                v48 = *(uint32_u *)&local_b8[48];
                v49 = *(uint32_u *)&local_b8[52];
                *(uint128_t *)a1 = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32)));
                *(uint128_t *)v15 = v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v32)));
                *(uint128_t *)v16 = v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v32)));
                *(uint128_t *)v17 = v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v35)));
                if (v1) {
                    return;
                }
                sub_1450264d0(a1);
                return;
            }
        L_b15:
            local_c0 = v13;
            local_c8 = v14;
        L_b16:
            sub_145025fb0(a2, v22, a3, a1, local_c8, local_c0);
            if (v1) {
                return;
            }
            sub_1450264d0(a1); return;
        }
        v50 = (void *)a2->f0x110_64;
        v20 = v_fadd32x4(*(uint128_t *)(v50 + 144), *(uint128_u *)(v50 + 128));
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)v15 = 0x3f80000000000000;
    *(uint64_u *)(v15 + 8) = 0;
    *(uint64_u *)v16 = 0;
    *(uint64_u *)(v16 + 8) = 0x3f800000;
    *(uint128_t *)v17 = v_fmul32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

int8_t sub_145025f70(struct s_1452322a0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint8_t local_c[4];

    v1 = (uint32_t)(a3 + 0xfffffffff0000000) < 0xefffffff;
    if (__builtin_expect(!!(v1), 0)) {
        sub_1452322a0(a1, ((uint32_t)a3 >> 28) + 104, a2, local_c);
    }
    return v1;
}
