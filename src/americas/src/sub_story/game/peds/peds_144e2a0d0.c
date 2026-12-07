#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e140.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140047d90.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_14031a160.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e2a0d0(struct s_144e2a0d0_0 *a1)
{
    void *v1, *v5, *v13;
    struct s_143d20450_0 *v2;
    uint64_t v3, v4, v15;
    uint32_t v6, v7, v19;
    struct s_140bc68d0_0 *v8;
    struct s_144e2a0d0_32 *v9, *v10, *v14;
    uint8_t v11, v12, v16;
    struct s_14002e3c0_0 *v17;
    int64_t v18;
    bool v20;
    uint8_t local_1fa8[24];
    uint8_t local_1f88[7400];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a1->f0x184_8 == 1), 0)) {
        if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0) {
            v2 = (struct s_143d20450_0 *)sub_144ec2d10(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                sub_143d20450(v2);
            }
            a1->f0x184_8 = 0;
        }
    }
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 144);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144f48560), 0)) {
        v4 = ((fn_t)v3)(v1);
    } else {
        v4 = sub_144f48560(v1);
    }
    if (v4 == 0) {
        return;
    }
    v5 = v1 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (uint32_t)sub_144e2a3b0(v6);
    v8 = (struct s_140bc68d0_0 *)sub_144e2a320(v6);
    v9 = (struct s_144e2a0d0_32 *)sub_144e2a2d0(v6);
    if (v8 != NULL) {
        v10 = (struct s_144e2a0d0_32 *)sub_140bc68d0(v8);
        if ((uint8_t)(uint64_t)v10 == 0) {
            return;
        }
        if (v9 == NULL) {
            v11 = a1->f0x182_8 ^ 1;
            v12 = v7 != 3;
            v13 = (void *)a1 + 386;
        } else {
            v14 = (struct s_144e2a0d0_32 *)sub_145123fd0(v9->f0x30_64);
            if ((uint8_t)(uint64_t)v14 == 0) {
                v11 = a1->f0x182_8 ^ 1;
                v12 = v7 != 3;
                v13 = (void *)a1 + 386;
            } else {
                v11 = v7 != 3;
                v15 = sub_143d01df0(a1);
                if ((uint8_t)v15 != 0) {
                    return;
                }
                v12 = a1->f0x182_8 ^ 1;
                v13 = (void *)a1 + 386;
            }
        }
    } else {
        v11 = a1->f0x182_8 ^ 1;
        v12 = v7 != 3;
        v13 = (void *)a1 + 386;
    }
    v16 = v11 | v12;
    *(uint64_u *)local_1fa8 = v4;
    *(uint64_u *)&local_1fa8[16] = 154;
    *(uint64_u *)&local_1f88[7392] = 154;
    v17 = (struct s_14002e3c0_0 *)sub_144e2afa0(*(uint32_u *)v5);
    if (v17 != NULL) {
        sub_14002e3c0(v17, local_1fa8);
    }
    if ((int32_t)a1->f0x94_32 >= 1) {
        v18 = 0;
        do {
            sub_144e2a2c0(*(uint64_u *)(a1->f0x98_64 + (v18 << 3)), local_1fa8);
            v18 = v18 + 1;
        } while (v18 < (int32_t)a1->f0x94_32);
    }
    v19 = *(uint32_u *)&local_1fa8[20];
    if (v19 != 0) {
        v20 = v8 == NULL;
        sub_144e2a370(*(uint64_u *)(sub_144e25990(*(uint32_u *)v5) + 24), 1, local_1f88, v19, v20 & v16);
    }
    *(uint8_t *)v13 = 1;
    return;
}

void sub_144e2a2c0(struct s_144e2a3f0_0 *a1, struct s_144e2a510_0 *a2)
{
    sub_144e2a3f0(a1, a2); return;
}

void *sub_144e2a2d0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e2a2d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 8) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x88_64 + v2->f0x80_64);
        }
    }
    return NULL;
}

void *sub_144e2a320(uint32_t a1)
{
    uint16_t v1;
    struct s_144e2a320_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 2) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x28_64 + v2->f0x20_64);
        }
    }
    return NULL;
}

void sub_144e2a370(struct s_144e2b9f0_0 *a1, uint32_t a2, struct s_144e2b9f0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = 0;
    sub_144e2b9f0(a1, a2, a3, a4, &local_18, 1, v1);
    return;
}

uint64_t sub_144e2a3b0(uint32_t a1)
{
    struct s_144e2a3b0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_144e2a3b0_32 *)sub_144da0df0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((uint64_t)*(uint8_t *)sub_14002e140(a1) << 1) + 1;
    } else {
        v3 = v1->f0x28_32;
        v2 = ((uint8_t)v3 & 2) == 0 ? ((v3 & 4) >> 1) + 1 : 2;
    }
    return v2;
}

void sub_144e2a3f0(struct s_144e2a3f0_0 *a1, struct s_144e2a510_0 *a2)
{
    void *v1, *v5;
    struct s_144e2a3f0_34 *v2;
    uint32_t v3;
    uint64_t v4, v6, v8;
    v256_t v7;
    int32_t v9;

    if ((int32_t)a1->f0xc14_32 < 1) {
        return;
    }
    v1 = (void *)a1 + 3072;
    v2 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)) + 24);
    v3 = 0;
    do {
        v4 = sub_144e2a4e0(v1, v3);
        if ((uint8_t)sub_144e2a530(v2->f0x170_64, v2->f0x1bc_8, (uint32_t)v4) != 0) goto continue_b5;
        v5 = (void *)sub_144e2a500(v1, v3);
        v6 = sub_144e2a4f0(v1, v3);
        v7 = *(v256_u *)(v6 + 32);
        *(v256_u *)v5 = *(v256_u *)v6;
        *(v256_u *)(v5 + 32) = v7;
        if ((uint8_t)sub_144e2aff0(a1, v5, v3) != 0) {
            v8 = sub_144e2a4e0(v1, v3);
            sub_144e2a630(a2, (uint32_t)v8, v5);
            sub_144e2a510(a2, (uint32_t)v8);
        }
    continue_b5:
        v9 = v3 + 1;
        v3 = v9;
    } while ((int32_t)v3 < (int32_t)a1->f0xc14_32);
    return;
}

int32_t sub_144e2a4e0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + (uint64_t)a2 * 144 + 32);
}

void *sub_144e2a4f0(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 144 + 48;
}

void *sub_144e2a500(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 144 + 112;
}

int32_t sub_144e2a510(struct s_144e2a510_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x1d04_32;
    a1->f0x1d04_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 7432) = a2;
    return v1;
}

int32_t sub_144e2a530(struct s_144e2a530_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((a2 & 0x40) == 0 || a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144e2a590(a1) == 0), 1)) {
            return sub_144e2a5b0(a1, a3);
        }
        v1 = (*(uint8_t *)(a1->f0x1c8_64 + (uint64_t)a3 * 6 + 4) & 2) >> 1;
    }
    return v1;
}

int32_t sub_144e2a590(struct s_144e2a590_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x51c_8 & 0x10) >> 4;
}

int8_t sub_144e2a5b0(struct s_144e2a5b0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint16_t v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x1d8_64;
    v2 = v1 + (uint64_t)*(uint16_u *)(a1->f0x1c8_64 + (uint64_t)a2 * 6) * 10;
    if (((v1 == NULL) | ((uint32_t)*(int16_u *)(v2 + 6) != a2)) != 0) {
        return 0;
    }
    v3 = (void *)a1->f0x1e8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint16_u *)v2;
    if (v4 == 0xffff || *(uint8_t *)(v3 + ((uint32_t)v4 << 6) + 48) == 0) {
        v5 = *(uint16_u *)(v2 + 2);
        if (v5 == 0xffff || *(uint8_t *)(v3 + ((uint32_t)v5 << 6) + 48) == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_144e2a630(struct s_144e2a630_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint32_t v11;
    void *v52;
    uint8_t local_f8[64];

    sub_144e2aa00(a1->f0x0_64, a2, local_f8);
    v1 = *(uint128_t *)local_f8;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(a3 + 16);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0 && (v4 = *(uint128_t *)&local_f8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v4, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) && (v5 = *(uint128_t *)&local_f8[32], v6 = *(uint128_t *)(a3 + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0)), 1)) {
        v7 = *(uint128_t *)&local_f8[48];
        v8 = *(uint128_t *)(a3 + 48);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v7, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0), 1)) {
            return;
        }
    }
    v9 = *(uint128_t *)(a3 + 32);
    v10 = *(uint128_t *)(a3 + 48);
    v11 = a1->f0x14_32;
    v12 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    a1->f0x14_32 = v11 + 1;
    v13 = v_shuffle32x4(v2, v9, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v9, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v15 = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v12, 2, 6, 3, 7);
    v17 = v_fmuladd32x4(v14, v14, v_fmuladd32x4(v16, v16, v_fmul32x4(v15, v15)));
    v18 = rsqrtps(v17);
    v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v20 = (uint32_t)v19;
    v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v2);
    v22 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v3);
    v23 = v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v9);
    v24 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
    v29 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
    v30 = v_fadd32x4(v29, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
    v31 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0);
    v32 = (uint32_t)v_fcmp_olt32x4(0, v30);
    v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
    v36 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
    v37 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v21, 2, 0, 5, 4);
    v38 = (uint32_t)v21;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_fadd32x4(v37, v28);
    v41 = v_fsub32x4(v37, v28);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
    v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
    v45 = (uint32_t)v42;
    v46 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v36) & v_fcmp_olt32x4(v35, v36), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v35), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v33, 4, 1, 2, 3)))));
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = rcpps(v19);
    v52 = (void *)a1 + (uint64_t)v11 * 48;
    *(uint128_t *)(v52 + 32) = v_select32x4(v31, v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)(v52 + 48) = v_shuffle32x4(v10, (uint128_t)((a2 << 16) | 0x200), 0, 1, 2, 4);
    *(uint128_t *)(v52 + 64) = v31 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51);
    return;
}

uint64_t sub_144e2aa00(struct s_144e2aa00_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e2af10_0 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_144e2af10_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144e2ae40(v1, a2, a3);
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144e2aae0(v2) == 0), 0)) {
        return sub_14542b8d0(a1->f0x0_64, a2, a3);
    }
    sub_144e2ab00(local_48, a1->f0x0_64, v2);
    sub_144e2ae40(local_48, a2, a3);
    return sub_144e2aa90(local_48);
}

uint64_t sub_144e2aa90(void *a1)
{
    return sub_144e2aaa0(a1, 0, 1);
}

uint64_t sub_144e2aaa0(void *a1, struct s_144e2aaa0_1 *a2, uint8_t a3)
{
    struct s_144e2aaa0_1 *v1;
    uint64_t v2;
    uint16_t v3, v4;

    v1 = *(ptr_u *)a1;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (((a3 ^ 1) | (a2 == NULL)) == 0) {
        v2 = a2->f0x8_64 + 8;
        v3 = atomic_add16(v2, 1);
        v1 = *(ptr_u *)a1;
    }
    if (v1 != NULL) {
        v1 = (struct s_144e2aaa0_1 *)v1->f0x8_64;
        v4 = atomic_add16((uint64_t)&v1->f0x8_64, 0xffff);
    }
    *(ptr_u *)a1 = a2;
    return (uint64_t)v1;
}

int8_t sub_144e2aae0(void *a1)
{
    if (((a1 == NULL) | (*(uint32_u *)&g_1499a6d30 != 0)) == 0) {
        if (*(uint64_u *)a1 != 0) {
            return 1;
        }
    }
    return 0;
}

struct s_144e2ab00_0 *sub_144e2ab00(struct s_144e2ab00_0 *a1, struct s_144e2ab70_1 *a2, struct s_144e2ab30_2 *a3)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_144e2ab30(a1, a2, a3);
    return a1;
}

uint64_t sub_144e2ab30(struct s_144e2ab30_0 *a1, struct s_144e2ab70_1 *a2, struct s_144e2ab30_2 *a3)
{
    a1->f0x20_64 = (uint64_t)a3;
    sub_144e2abb0(a3->f0x10_64, a1, a3->f0x8_64, a2);
    return sub_144e2ab70(a1, a2, a3->f0x0_64, a1->f0x0_64);
}

uint64_t sub_144e2ab70(struct s_144e2ab70_0 *a1, struct s_144e2ab70_1 *a2, uint64_t a3, struct s_144e2aaa0_1 *a4)
{
    uint64_t v1;

    sub_144e2aaa0(a1, a4, 1);
    a1->f0x8_64 = (uint64_t)a2;
    v1 = a2->f0x8_64;
    a1->f0x10_64 = v1;
    a1->f0x18_64 = a3;
    return v1;
}

uint64_t sub_144e2abb0(struct s_144e2ac90_0 *a1, void *a2, struct s_144e2abb0_2 *a3, struct s_144e2abb0_3 *a4)
{
    uint64_t v1;
    void *v2;
    uint8_t local_40[32];

    v1 = sub_144e2ac50(a3->f0x28_64, a4->f0x1b8_64);
    v2 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (v1 == *(uint64_u *)v2) {
            return v1;
        }
    } else if (v1 == 0) {
        return v1;
    }
    *(ptr_u *)&local_40[8] = (void *)a4 + 24;
    *(ptr_u *)&local_40[16] = a3;
    *(uint32_u *)local_40 = a4->f0x14_32;
    *(ptr_u *)&local_40[24] = a4;
    v1 = sub_144e2ac90(a1, v1, (__clobbered_r8 & 0xffffffffffff0000) | 4, sub_1447acac0, sub_140047d90, local_40, a2);
    return v1;
}

uint64_t sub_144e2ac50(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = ((a1 + 0x651e95c4d06fbfb1) ^ a2) * 0x9ddfea08eb382d69;
    v2 = ((v1 >> 47) ^ (a2 ^ v1)) * 0x9ddfea08eb382d69;
    return ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
}

uint64_t sub_144e2ac90(struct s_144e2ac90_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = ((v5 >> 33) ^ v5) % a1->f0x12d8_32;
    v7 = sub_144e2ad60(a1, v6, a2, (uint16_t)a3, v3);
    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
        v7 = sub_14002e040(a1, v6, a2, (uint16_t)a3, a4, v2, v1, v3);
    }
    return v7;
}

int32_t sub_144e2ad60(struct s_144e2ad60_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7, v9, v12;
    bool v5, v10;
    uint8_t v8;
    struct s_144e2ad60_32 *v11;
    uint32_t local_14;

    v1 = (void *)a5;
    v2 = (uint64_t)a2 << 4;
    v3 = a1->f0x12d0_64 + v2 + 8;
    v4 = atomic_cas32(v3, 0, 1);
    v5 = v4 == 0;
    if ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1) {
        v6 = 8;
        for (;;) {
            local_14 = 0;
            v7 = 0;
            for (;;) {
                if (v7 >= v6) break;
                v7 = v7 + 1;
                local_14 = v7;
            }
            v8 = v6 < 1024;
            rsi = (rsi & 0xffffffffffffff00) | v8;
            v9 = atomic_cas32(v3, 0, 1);
            v10 = v9 == 0;
            v6 = shl32(v6, v8);
            if ((uint32_t)(v10 ? 0 : (uint64_t)v9) != 1) break;
        }
    }
    v11 = *(ptr_u *)(a1->f0x12d0_64 + v2);
    if (v11 == NULL) {
        v12 = 0;
        *(uint32_u *)v3 = 0;
        return v12;
    }
    while (v11->f0x0_64 != a3 || v11->f0x1c_16 != a4) {
        v11 = (struct s_144e2ad60_32 *)v11->f0x10_64;
        if (v11 == NULL) {
            v12 = 0;
            *(uint32_u *)v3 = 0;
            return v12;
        }
    }
    v12 = (rsi & 0xffffffffffffff00) | 1;
    *(uint32_u *)v11->f0x8_64 = a1->f0x12dc_32;
    sub_144e2aaa0(v1, v11, 1);
    *(uint32_u *)v3 = 0;
    return v12;
}

int32_t sub_144e2ae40(struct s_144e2af10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_58[32];

    v1 = sub_144e2af10(a1, a2, local_58);
    v2 = *(uint128_t *)local_58;
    v3 = *(uint32_u *)&local_58[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_58[16];
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 48) = v5;
    return v1;
}

int32_t sub_144e2af10(struct s_144e2af10_0 *a1, uint32_t a2, void *a3)
{
    uint128_t xmm2;
    void *v1;
    uint128_t v2, v4, v5, v8;
    uint64_t v3, v7;
    uint32_t v6;

    v1 = (void *)a1->f0x18_64;
    v2 = v_eq32x4(xmm2, xmm2);
    v3 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v4 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 34) & 0x7fff) << 2));
    v5 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 32) & 0x7fff) << 2));
    v6 = ((uint32_t)*(uint16_u *)(v3 + 42) & 0x7ff) * 80;
    v7 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 40) & 0x3f) << 3) + 24) + 40) + v6;
    v8 = v_select32x4(v_eq32x4(v5, v2), *(uint128_u *)(v7 + 16), v5);
    *(uint128_t *)a3 = v_select32x4(v_eq32x4(v4, v2), *(uint128_u *)v7, v4);
    *(uint128_t *)(a3 + 16) = v8;
    return v6;
}

void *sub_144e2afa0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e2afa0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 43) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x2b8_64 + v2->f0x2b0_64);
        }
    }
    return NULL;
}

int8_t sub_144e2aff0(struct s_144e2aff0_0 *a1, void *a2, uint32_t a3)
{
    struct s_144e2aff0_32 *r15;
    uint8_t v1, v7, v103, v104;
    struct s_144e2aff0_36 *v2;
    float v3, v5, v6, v10, v30;
    uint128_t v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v100, v102;
    void *v8, *v26, *v31, *v61, *v79, *v81, *v99, *v101;
    struct s_144e2aff0_33 *v9;
    bool v83;

    v1 = 1;
    if (__builtin_expect(!!((uint32_t)sub_144e2b880((void *)a1 + 3072, 1) == a3), 0)) {
        v2 = (struct s_144e2aff0_36 *)a1->f0xc08_64;
        if (v2 == NULL || v2->f0x5_8 == 0) {
            if ((a1->f0x1198_8 & 0x40) == 0) {
                r15 = (struct s_144e2aff0_32 *)a1->f0x1180_64;
                v3 = r15->f0x64_f32 - r15->f0x3c_f32;
                ((void (*)(FD_ANYARGS))sub_1451941d0)(r15,   &v4);
                v5 = *(float_u *)(r15->f0x8_64 + 148);
                if (__builtin_expect(!!(v5 > 0.0f), 0)) {
                    v5 = 0.0f;
                }
                if (v3 > as_f32((uint32_t)v4)) {
                    v6 = as_f32((uint32_t)v4);
                } else {
                    v6 = v3;
                }
                if (!(v5 > v3)) {
                    v5 = v6;
                }
                v7 = 1;
                v8 = a2 + 48;
                *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_t *)(a2 + 32), *(uint128_u *)v8);
                if ((a1->f0x1199_8 & 4) == 0) goto L_b2;
                goto L_b4;
            }
        }
    }
    if ((a1->f0x1199_8 & 4) != 0) {
        v7 = 0;
    } else {
        v7 = 0;
    L_b2:
        v9 = (struct s_144e2aff0_33 *)a1->f0xc00_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = v9->f0x1c_8;
        }
    }
L_b4:
    if ((uint32_t)sub_144e2b880((void *)a1 + 3072, 2) != a3) {
        if ((uint32_t)sub_144e2b880((void *)a1 + 3072, 5) != a3) goto L_b6;
    }
    if ((a1->f0x1194_8 & 8) != 0) {
        v1 = 1;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v10 = *(float_u *)(*(uint64_u *)(a1->f0x1160_64 + 32) + 536) * a1->f0x12bc_f32;
        v11 = (uint128_t)as_u32(v10 * 0.63661975f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
        v15 = v_sitof32x4(v14);
        v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v19 = v14 & u128(0x100000001, 0x100000001);
        v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
        v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
        v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = *(uint128_t *)a2;
        v26 = a2 + 16;
        v27 = *(uint128_t *)v26;
        *(uint128_t *)a2 = v_fmuladd32x4(v27, v23, v_fmul32x4(v24, v25));
        *(uint128_t *)v26 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmul32x4(v24, v27));
        v7 = 1;
    }
L_b6:
    if (__builtin_expect(!!((uint32_t)sub_144e2b880((void *)a1 + 3072, 0) == a3), 0)) {
        sub_144e2b890(a1->f0x1198_64, a2);
        v28 = a1->f0x1280_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        if (__builtin_expect(!!((a1->f0x1198_32 & 0x20000002) == 0), 0)) {
            v29 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v30 = as_f32((uint32_t)sub_144e2b8c0(a1));
        v31 = a2 + 16;
        v32 = *(uint128_t *)v31;
        v33 = (uint128_t)as_u32(v30 * 0.63661975f);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v40 = v35 & u128(0x100000001, 0x100000001);
        v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_select32x4(v_eq32x4(v40, 0), v39, v41);
        v43 = v_select32x4(v_sub32x4(0, v40), v39, v41);
        v44 = v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0);
        v45 = v_select32x4(v44, v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = v_eq32x4(v44, v44);
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v35, v46) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = *(uint128_t *)a2;
        v49 = v_fmuladd32x4(v_fneg32x4(v48), v45, v_fmul32x4(v32, v47));
        v50 = v_fmul32x4(v29, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v51 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v52 = v_sitof32x4(v51);
        v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
        v57 = v51 & u128(0x100000001, 0x100000001);
        v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
        v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
        v60 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
        v61 = a2 + 32;
        v62 = *(uint128_t *)v61;
        *(uint128_t *)a2 = v_fmuladd32x4(v32, v45, v_fmul32x4(v48, v47));
        v63 = v_select32x4(v_eq32x4(v_sub32x4(v51, v46) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)v31 = v_fmuladd32x4(v62, v60, v_fmul32x4(v49, v63));
        *(uint128_t *)v61 = v_fmuladd32x4(v_fneg32x4(v60), v49, v_fmul32x4(v63, v62));
        v7 = 1;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e2b880((void *)a1 + 3072, 4) == a3), 0)) {
        v64 = a1->f0x1280_32;
        v65 = (uint128_t)as_u32(a1->f0x1280_f32 * 0.63661975f);
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v68 = v_ftosi_rtz32x4(v_fadd32x4(v66, v67));
        v69 = v_sitof32x4(v68);
        v70 = v_fmuladd32x4(v69, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
        v73 = v68 & u128(0x100000001, 0x100000001);
        v74 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_select32x4(v_eq32x4(v73, 0), v72, v74);
        v76 = v_select32x4(v_sub32x4(0, v73), v72, v74);
        v77 = v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v78 = v_select32x4(v_eq32x4(v_sub32x4(v68, v_eq32x4(v67, v67)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
        v79 = a2 + 16;
        v80 = *(uint128_t *)v79;
        v81 = a2 + 32;
        v82 = *(uint128_t *)v81;
        *(uint128_t *)v79 = v_fmuladd32x4(v82, v77, v_fmul32x4(v78, v80));
        *(uint128_t *)v81 = v_fmuladd32x4(v_fneg32x4(v80), v77, v_fmul32x4(v78, v82));
        v7 = 1;
    }
    v83 = (uint32_t)sub_144e2b880((void *)a1 + 3072, 3) == a3;
    if (__builtin_expect(!!((uint32_t)sub_144e2b880((void *)a1 + 3072, 6) == a3), 0)) {
        v84 = a1->f0x1280_32;
        v85 = (uint128_t)as_u32(a1->f0x1280_f32 * 0.63661975f);
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v87 = (v86 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v88 = v_ftosi_rtz32x4(v_fadd32x4(v86, v87));
        v89 = v_sitof32x4(v88);
        v90 = v_fmuladd32x4(v89, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v84, v84, 0, 0, 0, 0)));
        v91 = v_fmul32x4(v90, v90);
        v92 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
        v93 = v88 & u128(0x100000001, 0x100000001);
        v94 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v95 = v_select32x4(v_eq32x4(v93, 0), v92, v94);
        v96 = v_select32x4(v_sub32x4(0, v93), v92, v94);
        v97 = v_select32x4(v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000));
        v98 = v_select32x4(v_eq32x4(v_sub32x4(v88, v_eq32x4(v87, v87)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
        v99 = a2 + 16;
        v100 = *(uint128_t *)v99;
        v101 = a2 + 32;
        v102 = *(uint128_t *)v101;
        *(uint128_t *)v99 = v_fmuladd32x4(v102, v97, v_fmul32x4(v98, v100));
        *(uint128_t *)v101 = v_fmuladd32x4(v_fneg32x4(v100), v97, v_fmul32x4(v98, v102));
        v103 = 1;
    } else {
        v103 = v83 | v7;
    }
    v104 = ((uint32_t)sub_144e2b880((void *)a1 + 3072, 7) == a3) | v103;
    return v104;
}

int32_t sub_144e2b880(void *a1, uint8_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1040);
}

void sub_144e2b890(uint32_t a1, void *a2)
{
    void *v1;

    if (__builtin_expect(!!((a1 & 0x20000202) == 512), 0)) {
        *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v1 = a2 + 32;
        *(uint128_t *)v1 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        return;
    }
    return;
}

float sub_144e2b8c0(struct s_144e2b8c0_0 *a1)
{
    struct s_144e2b8c0_32 *v1;
    float v2, v3, v20;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v22;
    void *v6, *v15;
    uint128_t v12, v16, v21;

    v1 = (struct s_144e2b8c0_32 *)a1->f0x1168_64;
    v2 = a1->f0x12f4_f32;
    v3 = a1->f0x11b8_f32;
    v4 = v1->f0x20_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0xffffffff;
        v6 = (void *)v1->f0x28_64;
    } else {
        v7 = v4 - 1;
        v6 = (void *)v1->f0x28_64;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                        v5 = v19 | (v14 << 4);
                        v20 = v3 - v2;
                        v21 = sinf(v20 + v20);
                        return as_f32((uint32_t)v21) * *(float_u *)(*(uint64_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 388) * a1->f0x12f0_f32;
                    }
                    v22 = (v18 - 1) & v18;
                    v18 = v22;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
    v20 = v3 - v2;
    v21 = sinf(v20 + v20);
    return as_f32((uint32_t)v21) * *(float_u *)(*(uint64_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 388) * a1->f0x12f0_f32;
}
