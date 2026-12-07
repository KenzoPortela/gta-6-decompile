#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb84a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_141cb84a0(struct s_141cb84a0_0 *a1)
{
    struct s_141cb84a0_32 *v1;
    struct s_141cb84a0_33 *v2;
    struct s_1400579e0_0 *v3;
    uint64_t v4, v12, v16, v17, v49;
    uint128_t v5, v6, v9, v10, v11, v13, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v48;
    uint32_t v7, v19, v36, v37, v38, v40, v41, v42, v43, v45, v46;
    struct s_141cb84a0_34 *v8;
    bool v14;
    uint8_t v18, v33;
    float v32;
    v256_t v34, v35;
    struct s_14108d630_2 *v39;
    struct s_1418527c0_1 *v44;
    struct s_141cb8d40_1 *v47;
    uint8_t local_6dc[12];
    uint8_t local_6cc[4];
    uint8_t local_6c8[64];
    uint8_t local_688[64];
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint8_t local_5e8[12];
    uint8_t local_5d8[136];
    uint8_t local_550[76];
    uint8_t local_4f8[24];
    uint128_t local_4d8;
    uint8_t local_448[16];
    uint8_t local_ce[38];

    v1 = (struct s_141cb84a0_32 *)a1->f0x8_64;
    v2 = (struct s_141cb84a0_33 *)a1->f0x10_64;
    v3 = (struct s_1400579e0_0 *)a1->f0x0_64;
    v4 = (v1->f0x38_8 & 8) == 0 ? (uint64_t)v2 + 32 : (uint64_t)a1 + 48;
    if (v3 == NULL) {
        return;
    }
    v5 = *(uint128_t *)((void *)a1 + 32);
    v6 = a1->f0x34_32;
    v7 = *(uint32_u *)v4;
    if ((uint8_t)sub_1400583f0(v1->f0x10_32, v3) == 0) {
        return;
    }
    v8 = (struct s_141cb84a0_34 *)sub_141cb8aa0(v1->f0x0_32);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f1b0(v3, v8) == 0) {
        return;
    }
    v9 = *(uint128_t *)((void *)v3 + 80);
    v10 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)((void *)v3 + 96), 3, 0, 7, 4), 3, 3, 6, 4));
    v11 = v_fmul32x4(v10, *(uint128_u *)v2);
    *(v256_u *)local_688 = v256(0, 0, 0, 0);
    *(v256_u *)&local_688[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_688 = 0x3f800000;
    *(uint32_u *)&local_688[20] = 0x3f800000;
    *(uint32_u *)&local_688[40] = 0x3f800000;
    v12 = sub_140057c80(local_688, v3, v7, 0, 0);
    v13 = *(uint128_t *)local_688;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        return;
    }
    v14 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 7;
    if (!v14) {
        v15 = (uint32_t)v11;
        v5 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_688[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_688[16], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13, *(uint128_u *)&local_688[48])));
    }
    if (__builtin_expect(!!((uint8_t)sub_1400579e0(v3, v7) != 0), 0)) {
        v16 = v8->f0x8_32 != 0;
        v17 = (v16 << 2) + 4;
    } else {
        v17 = 4;
        v16 = 0;
    }
    v18 = v8->f0x19_8;
    v19 = *(uint32_u *)((void *)v8 + v17);
    local_5f8 = v5;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_5f8, v18,   &v20);
    if ((uint8_t)sub_140057660(v19, (void *)v8 + 88, v20, 0) == 0) {
        return;
    }
    *(uint64_u *)&local_6dc[4] = v16;
    *(v256_u *)local_6c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_6c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_6c8 = 0x3f800000;
    *(uint32_u *)&local_6c8[20] = 0x3f800000;
    *(uint32_u *)&local_6c8[40] = 0x3f800000;
    if (__builtin_expect(!!(v14), 0)) {
        local_608 = v5;
        local_648 = u128(0x3f800000, 0x0);
        sub_140684530(local_448, &local_608, &local_648);
        sub_14095b370(local_6c8, local_688, local_448);
    } else {
        v21 = *(uint128_t *)((void *)v2 + 16);
        v22 = v2->f0x1c_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fadd32x4(v21, v21);
        v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v23));
        v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v25, v24));
        v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_6c8 = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_6c8[16] = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_6c8[32] = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_6c8[48] = v11;
    }
    v32 = v2->f0x28_f32;
    v33 = v8->f0x79_8;
    *(uint32_u *)local_6dc = 0;
    if (v33 != 0) {
        v32 = v32 * as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    }
    sub_144e8f280(v3, local_6cc, local_6dc);
    v34 = *(v256_u *)local_6c8;
    v35 = *(v256_u *)&local_6c8[32];
    *(uint64_u *)&local_5d8[128] = 8;
    *(ptr_u *)&local_4f8[16] = &local_4d8;
    *(uint64_u *)local_4f8 = 1;
    local_4d8 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint32_u *)local_5d8 = v19;
    *(ptr_u *)&local_5d8[8] = v3;
    *(uint32_u *)&local_5d8[16] = v12;
    *(v256_u *)&local_5d8[32] = v34;
    *(v256_u *)&local_5d8[64] = v35;
    *(uint128_t *)&local_5d8[96] = v5;
    sub_144e8f5c0(local_448, v8->f0x1b_8, v1, v2);
    *(uint128_t *)&local_5d8[112] = *(uint128_t *)local_448;
    *(uint64_u *)local_5e8 = v2->f0x38_64;
    v36 = v2->f0x34_32;
    *(uint32_u *)&local_5e8[8] = v36;
    sub_144e8f9c0(local_448, v3, local_5e8);
    v37 = *(uint32_u *)local_448;
    v38 = *(uint32_u *)&local_448[4];
    if (((v37 > 8) | (v38 == 0)) == 0) {
        memcpy(local_550, &local_448[8], (uint64_t)v38 << 3);
    }
    *(uint32_u *)&local_5d8[128] = v37;
    *(uint32_u *)&local_5d8[132] = v38;
    *(float_u *)&local_550[64] = v32;
    *(uint32_u *)&local_550[68] = (uint32_t)sub_144e8f130(v6, v8->f0x60_32, v8->f0x64_32);
    *(uint32_u *)&local_550[72] = (uint32_t)sub_144e8f130(*(uint32_u *)local_6dc, v8->f0x68_32, v8->f0x6c_32);
    sub_140057f40(local_4f8, v8, v1->f0x1c_32, v1->f0x20_64, (uint8_t)*(uint64_u *)&local_6dc[4]);
    if (__builtin_expect(!!(v8->f0x78_8 == 0), 1)) {
        v39 = NULL;
    } else {
        v39 = *(ptr_u *)&local_5d8[8];
    }
    v40 = v8->f0x70_32;
    v41 = *(uint32_u *)local_5d8;
    local_618 = *(uint128_t *)&local_5d8[96];
    if ((uint8_t)sub_141325980(v41, 0, v39, &local_618, v40) == 0) {
        if ((uint8_t)sub_141cb8b80(local_5d8) != 0) {
            v42 = v8->f0x74_32;
            v43 = *(uint32_u *)local_5d8;
            local_628 = *(uint128_t *)&local_5d8[96];
            sub_14108d630(v43, 0, v39, &local_628, v42);
            sub_1452b3070(local_448);
            v44 = *(ptr_u *)&local_5d8[8];
            v45 = *(uint32_u *)local_5d8;
            *(uint128_t *)local_448 = *(uint128_t *)&local_5d8[96];
            sub_141852510(v45, v44, local_448, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v44 != NULL), 0, 0);
            v46 = v8->f0x7c_32;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                v47 = (struct s_141cb8d40_1 *)sub_141cb8b10(v46);
                if (v47 != NULL) {
                    v48 = v8->f0x80_32;
                    local_638 = *(uint128_t *)&local_5d8[96];
                    sub_141cb8d40(&local_638, v47, v48);
                }
            }
            sub_144de1380(local_ce);
        }
    }
    sub_140b6c530(local_4f8);
    v49 = *(uint64_u *)&local_4f8[16];
    if (((v49 == 0) | ((uint64_t)&local_4d8 == v49)) == 0) {
        sub_144d9c130(v49);
    }
    return;
}

void *sub_141cb8aa0(uint32_t a1)
{
    int16_t v1;
    struct s_141cb8aa0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab8a8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499ab8a0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141cb8aa0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_141cb8b10(uint32_t a1)
{
    int16_t v1;
    struct s_141cb8b10_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a46b0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a46a8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141cb8b10_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_141cb8b80(struct s_141cb8b80_0 *a1)
{
    struct s_141cb8b80_32 *v1;
    float v2;
    void *v3, *v11;
    uint32_t v4, v5, v6, v12;
    uint64_t v7, v8, v9, v10;
    uint128_t local_48;

    v1 = (struct s_141cb8b80_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144e90470(v1, &local_48);
    sub_144e90380(v1, a1->f0x7c_32);
    sub_144e90490(v1, (void *)a1 + 128);
    v2 = a1->f0xc8_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_144e90390(v1, 0xb05d6c92, a1->f0xcc_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0xd0_32);
    v3 = (void *)a1->f0xf0_64;
    v4 = a1->f0xe0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 == v7) {
        sub_140b6c9d0(v1);
        return v1 != NULL;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = v3 + v10;
        sub_144e90390(v1, *(uint32_u *)v11, *(uint32_u *)(v11 + 4));
        if (v5 == v4) {
            v12 = v4;
            goto continue_b15;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v4) {
                if (__builtin_expect(!!(v12 == v4), 1)) {
                    v12 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b15:
        v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
        v5 = v12;
    } while (v10 != v9);
    sub_140b6c9d0(v1);
    return v1 != NULL;
}
