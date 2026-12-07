#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_14529f690.h"
#include "americas/src/sub_story/game/scene/scene_14537f000.h"
#include "americas/src/sub_story/game/physics/physics_14537f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"

void sub_1406d8330(struct s_1406d8330_0 *a1, struct s_1406d8330_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2;

    a1->f0x22_8 = 0;
    sub_14529f690(a1);
    v1 = a1->f0x10_16;
    if (((uint8_t)v1 & 0xc) != 0) {
        v2 = (void *)a2->f0x11e8_64;
        if (v2 != NULL) {
            a1->f0x22_8 = (uint8_t)sub_1406d83a0(v2 + 1520, a2, a3, (uint8_t)(((uint32_t)v1 & 4) >> 2), (uint8_t)(((uint32_t)v1 & 8) >> 3));
        }
    }
    return;
}

int32_t sub_1406d83a0(struct s_1406d83f0_0 *a1, struct s_1406d83a0_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if (a4 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1406d83f0(a1, a2, a3);
    }
    if (v1 != 0) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1406d87c0(a2->f0x8_64 & 0xfffffffffffffff0, a3));
    }
    return v2;
}

int32_t sub_1406d83f0(struct s_1406d83f0_0 *a1, struct s_1406d83f0_1 *a2, void *a3)
{
    struct s_1406d83f0_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t v5, v6;
    bool v7;
    uint64_t v8, v30;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v35;
    void *v11, *v24;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1406d83f0_32 *)a2->f0x11e8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_11c = 0;
        v2 = 0;
    } else {
        sub_1402811f0((void *)v1 + 1520, v1);
        v3 = a1->f0x1e0_32;
        if (v3 != -1) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1406d87b0(v1->f0x28fa_16);
        }
        v4 = (int16_t)v1->f0x28f8_16;
        local_11c = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v2 == v4);
    }
    v5 = v2 - a1->f0x1d8_32;
    v6 = ~(v5 >> 31) & v5;
    v7 = v5 > 10;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else if (v6 >= (int32_t)((uint32_t)a1->f0x1c0_16 - 1)) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (void *)a1 + ((uint64_t)(uint32_t)v6 << 4);
        v12 = *(uint128_t *)(v11 + 64);
        v13 = *(uint128_t *)(v11 + 80);
        v14 = v_fsub32x4(v12, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0001f)), 1)) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            local_b8 = v13;
            local_a8 = v12;
            v8 = (uint32_t)sub_14537f000(a3, &local_a8, &local_b8, 1);
            if (v5 < 1) {
                v9 = v12;
            } else {
                v9 = 0;
            }
            if (v2 == a1->f0x1dc_32 - 2) {
                v17 = v_fsub32x4(v13, v12);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v17, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v13);
            } else {
                v10 = 0;
            }
        }
    }
    if (v7) {
        v22 = 0;
        v23 = 0;
    } else if (v6 >= (int32_t)((uint32_t)a1->f0x1c4_16 - 1)) {
        v22 = 0;
        v23 = 0;
    } else {
        v24 = (void *)a1 + ((uint64_t)(uint32_t)v6 << 4);
        v25 = *(uint128_t *)(v24 + 256);
        v26 = *(uint128_t *)(v24 + 272);
        v27 = v_fsub32x4(v25, v26);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0001f))) {
            local_d8 = v26;
            local_c8 = v25;
            v30 = sub_14537f000(a3, &local_c8, &local_d8, 0);
            if (v5 < 1) {
                v22 = v25;
            } else {
                v22 = 0;
            }
            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v30);
            if (__builtin_expect(!!(v2 == a1->f0x1dc_32 - 2), 0)) {
                v31 = v_fsub32x4(v26, v25);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v23 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v31, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v26);
            } else {
                v23 = 0;
            }
        } else {
            v22 = 0;
            v23 = 0;
        }
    }
    if ((uint8_t)local_11c != 0 && (a2->f0x11_8 & 4) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
            local_f8 = v22;
            local_e8 = v9;
            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_14537f000(a3, &local_e8, &local_f8, 0));
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
            local_118 = v23;
            local_108 = v10;
            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_14537f000(a3, &local_108, &local_118, 1));
        }
    }
    return v8;
}

int32_t sub_1406d87b0(int16_t a1)
{
    return (int32_t)a1;
}

int32_t sub_1406d87c0(struct s_1406d87c0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v11;
    uint64_t v4, v6, v7, v8, v13, v14, v15;
    uint128_t v5, v9, v10, v12, v16, v17;
    uint8_t local_608[60];
    uint8_t local_5cc[12];
    uint32_t local_5bc;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint128_t local_4c8;
    uint8_t local_4b8[544];
    uint8_t local_298[544];

    *(ptr_u *)&local_5cc[4] = a2;
    local_5bc = 0;
    *(uint32_u *)local_5cc = 0;
    v1 = a1->f0x9c_32;
    sub_1406d8a30(&local_4c8, v1);
    v2 = (void *)a1 + 112;
    local_4e8 = *(uint128_t *)v2;
    sub_144dc3790(&local_4e8, local_4d8);
    local_4f8 = local_4c8;
    sub_14537f350(v1, local_4d8, &local_4f8, local_298, local_4b8, &local_5bc, local_5cc);
    local_508 = *(uint128_t *)v2;
    sub_144dc3790(&local_508, &local_5b8);
    v3 = local_5bc;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = local_5b8;
        v6 = (int64_t)v3 << 5;
        v7 = 0;
        v4 = 0;
        for (;;) {
            v8 = (uint64_t)local_608 + v7;
            v9 = *(uint128_t *)(v8 + 880);
            v10 = *(uint128_t *)(v8 + 896);
            local_528 = v9;
            local_518 = v5;
            local_538 = v10;
            if (__builtin_expect(!!((uint8_t)sub_1406d8b40(&local_518, &local_528, &local_538) != 0), 0)) {
                local_558 = v10;
                local_548 = v9;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_14537f000(*(uint64_u *)&local_5cc[4], &local_548, &local_558, 1));
            }
            v7 = v7 + 32;
            if (v6 == v7) break;
        }
    }
    v11 = *(uint32_u *)local_5cc;
    if (v11 < 1) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v12 = local_5b8;
    v13 = (int64_t)v11 << 5;
    v14 = 0;
    for (;;) {
        v15 = (uint64_t)local_608 + v14;
        v16 = *(uint128_t *)(v15 + 336);
        v17 = *(uint128_t *)(v15 + 352);
        local_578 = v16;
        local_568 = v12;
        local_588 = v17;
        if (__builtin_expect(!!((uint8_t)sub_1406d8b40(&local_568, &local_578, &local_588) != 0), 0)) {
            local_5a8 = v17;
            local_598 = v16;
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_14537f000(*(uint64_u *)&local_5cc[4], &local_598, &local_5a8, 0));
        }
        v14 = v14 + 32;
        if (v13 == v14) break;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_1406d8a30(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3;

    v1 = sub_1406d8a90(a2);
    v2 = cosf(v1);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    return;
}

uint128_t sub_1406d8a90(uint32_t a1)
{
    uint64_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10;
    struct s_1406d8a90_32 *v11;
    uint32_t v12;
    uint128_t local_18;

    v1 = sub_145418fa0(a1, 1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)(v1 + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
        v8 = v_fmul32x4(v7, v2);
        return atan2f(v_fmuladd32x4(v_fneg32x4(v2), v7, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    }
    v9 = sub_144d9f7c0(a1);
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (struct s_1406d8a90_32 *)sub_144edcb10(v9);
        local_18 = *(uint128_t *)v11;
        v12 = v11->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v12, 1,   &v10);
    }
    return v10;
}

uint64_t sub_1406d8b40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11;
    uint64_t v6;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 0.0001f)) {
        v6 = 0;
    } else {
        v7 = rsqrtps(v5);
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v1), v2), v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v6 = (uint32_t)(v_fcmp_ole32x4(0, v11) & v_fcmp_olt32x4(v11, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v5)), 0, 32)));
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
