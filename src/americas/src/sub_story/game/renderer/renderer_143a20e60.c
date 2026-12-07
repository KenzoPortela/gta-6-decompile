#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20e60.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/renderer/renderer_141259390.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"

int32_t sub_143a20e60(uint64_t a1, struct s_143a20e60_1 *a2)
{
    struct s_143a20e60_32 *v1;
    struct s_143a20e60_33 *v2;
    uint32_t v3, v5, v7, v17, v27;
    uint64_t v4, v8, v9, v10, v11, v12, v15, v16, v18, v28, v32;
    struct s_143a20e60_34 *v6;
    uint8_t v13, v26, v29, v30;
    void *v14, *v20, *v22;
    uint128_t v19, v21, v23, v25;
    float v24, v31;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[81];

    v1 = (struct s_143a20e60_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143a20e60_33 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 29);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x38da06a2)   == 0) {
        return 0;
    }
    v3 = a2->f0x10_32;
    v4 = ((uint64_t)v3 << 32) | a2->f0x14_32;
    sub_141a9b770(local_138, &g_14ab54e58, 1);
    v5 = *(uint32_u *)&g_14ab54e80;
    if (v5 == 0 || v4 == 0) {
        v6 = NULL;
    } else {
        v7 = v5 - 1;
        v8 = ((v3 >> 1) ^ v4) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = *(uint64_u *)&g_14ab54e88;
        v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v7;
        v12 = *(uint64_u *)(v10 + (v11 << 4));
        v13 = v12 != 0;
        if (v12 != 0 && v12 != v4) {
            v14 = (void *)(v10 + 16);
            do {
                v11 = (uint32_t)(((v11 << 4) + (uint64_t)v14 - v10) >> 4) & v7;
                v15 = v11 << 4;
                v16 = *(uint64_u *)(v10 + v15);
                v13 = v16 != 0;
            } while (v16 != 0 && v16 != v4);
        }
        if (v13 == 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(v10 + (v11 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_138[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_138);
    }
    v17 = v1->f0x20_32;
    sub_14552f250(local_138);
    *(uint64_u *)&local_138[8] = v4;
    v18 = VCALL(v1, 4)(v1, &local_148);
    v19 = local_148;
    *(uint64_u *)&local_138[32] = v19;
    *(uint32_u *)&local_138[40] = (uint32_t)(v19 >> 64);
    v20 = (void *)v2 + 16;
    v21 = *(uint128_t *)v20;
    *(uint64_u *)&local_138[44] = v21;
    *(uint32_u *)&local_138[52] = (uint32_t)(v21 >> 64);
    v22 = (void *)v2 + 32;
    v23 = *(uint128_t *)v22;
    *(uint64_u *)&local_138[56] = v23;
    *(uint32_u *)&local_138[64] = (uint32_t)(v23 >> 64);
    *(uint32_u *)&local_138[72] = v17;
    *(uint32_u *)&local_138[76] = v17;
    *(float_u *)&local_138[100] = f32_max_x86(v2->f0x8_f32, 0.0f);
    v24 = v2->f0x34_f32;
    v25 = v2->f0x30_32;
    *(uint64_u *)&local_138[104] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), -1, 4, -1, -1), v25), v25, v_shuffle32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32), 0, 4, 1, 5));
    *(uint32_u *)&local_138[124] = 38;
    if (v6 == NULL) {
        sub_1417637e0(local_138);
        v26 = v2->f0x38_8;
    } else {
        if (v6->f0x20_64 == 0) {
            v27 = (v18 & 0xffffffffffffff00) | v6->f0x58_8;
        } else {
            ((void (*)(FD_ANYARGS))sub_14157a6d0)(v6, local_138,   &v28);
            v29 = v6->f0x58_8;
            v6->f0x20_64 = 0;
            v27 = (v28 & 0xffffffffffffff00) | (v29 | 2);
        }
        v6->f0x58_8 = (uint8_t)v27 | 1;
        v30 = v2->f0x38_8;
        v26 = v30;
        if (v30 != 1 || ((uint8_t)v27 & 2) == 0) goto L_b23;
    }
    if ((v26 & 1) != 0) {
        *(uint8_t *)&local_b8[80] = 0;
        VCALL(v1, 4)(v1, &local_158);
        *(uint128_t *)local_b8 = v_shuffle32x4(local_158, (uint128_t)v17, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[16] = *(uint128_t *)v20;
        *(uint128_t *)&local_b8[32] = *(uint128_t *)v22;
        *(uint64_u *)&local_b8[48] = v4;
        *(uint64_u *)&local_b8[56] = 0;
        *(uint64_u *)&local_b8[64] = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v2->f0x8_32, (uint128_t)v2->f0x30_32, 0, 4, 2, 3), 0);
        v31 = v2->f0x34_f32;
        *(uint32_u *)&local_b8[72] = ~(uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32);
        *(uint32_u *)&local_b8[76] = 38;
        sub_143a211b0(local_b8);
    }
L_b23:
    v32 = *(uint64_u *)&local_138[16];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    return 0;
}

void sub_143a211b0(struct s_143a211b0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v15, v20;
    uint32_t v2, v4, v17, v18, v19, v24;
    uint8_t v10, v14, v16;
    void *v11, *v21;
    v256_t v22;
    uint128_t v23;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x30_64;
    sub_141a9b770(local_68, &g_14ab54e58, 1);
    v2 = *(uint32_u *)&g_14ab54e80;
    if (v2 == 0 || v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 - 1;
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_14ab54e88;
        v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
        v9 = *(uint64_u *)(v7 + (v8 << 4));
        if (((v9 == v1) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            v11 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v4;
                v12 = v8 << 4;
                v13 = *(uint64_u *)(v7 + v12);
                v14 = v13 != 0;
            } while ((v14 & (v13 != v1)) != 0);
            v10 = v14;
        }
        if (v10 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(v7 + (v8 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_68[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_68);
    }
    if (v3 == 0) {
        v3 = sub_1419102e0(a1->f0x30_64, a1->f0x38_64, (uint8_t)a1->f0x4c_32);
        if (v3 == 0) {
            return;
        }
    }
    v15 = v3 + 88;
    v16 = *(uint8_t *)v15;
    *(uint8_t *)v15 = v16 | 1;
    if ((v16 & 2) == 0) {
        return;
    }
    do {
        v17 = *(uint32_u *)&g_14ab55190;
        v18 = ctz32(~v17);
        if (v18 > 7) {
            return;
        }
        v19 = atomic_cas32((uint64_t)&g_14ab55190, v17, v17 | ((uint32_t)1 << (v18 & 0x1f)));
    } while (v17 != v19);
    v20 = v18 * 96;
    v21 = (void *)g_14ab54e90 + v20;
    *(uint128_t *)v21 = *(uint128_t *)a1;
    v22 = *(v256_u *)&a1->f0x30_64;
    *(v256_u *)(g_14ab54ea0 + v20) = *(v256_u *)((void *)a1 + 16);
    *(v256_u *)(g_14ab54ec0 + v20) = v22;
    *(uint8_t *)(g_14ab54ee0 + v20) = 0;
    sub_143a213b0(local_68, v21);
    v23 = *(uint128_t *)local_68;
    local_38 = *(uint128_t *)&local_68[16];
    local_48 = v23;
    if ((uint8_t)sub_141259390(&local_48, &local_38, 0xe500008006, v21) == 0) {
        v24 = atomic_and32((uint64_t)&g_14ab55190, ~((uint32_t)1 << ((uint8_t)v18 & 0x1f)));
        return;
    }
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfd;
    return;
}

void sub_143a213b0(void *a1, struct s_143a213b0_1 *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a2->f0xc_f32 + a2->f0x40_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmuladd32x4(v3, *(uint128_t *)((void *)a2 + 32), v1);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v3), *(uint128_u *)((void *)a2 + 16), v1);
    *(uint128_t *)(a1 + 16) = v4;
    return;
}
