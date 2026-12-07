#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141433e40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"

void sub_141433e40(struct s_141433e40_0 *a1, uint16_t a2, struct s_141433e40_2 *a3)
{
    uint8_t v1;
    int32_t v2;
    struct s_141433e40_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29;
    uint32_t v13;
    uint16_t v14;
    uint64_t v23;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];

    v1 = a3->f0x40_8;
    if (v1 != 0 && v1 != 3) {
        sub_141434170(a3, a1); return;
    }
    sub_141434140(a1, a3, local_128);
    sub_1401cfe50(a1->f0x8_64, local_108, 0x6686685c);
    v2 = *(uint32_u *)&local_108[4];
    v3 = (struct s_141433e40_32 *)sub_144e15690(a1->f0x8_64);
    if (__builtin_expect(!!(v2 < v3->f0x6c_16), 0)) {
        v4 = *(uint128_t *)local_128;
        v5 = *(uint128_t *)&local_128[16];
        v6 = *(uint32_u *)&local_128[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint32_u *)local_128;
        v9 = *(uint32_u *)&local_128[4];
        v10 = *(uint32_u *)&local_128[8];
        v11 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v2;
        do {
            v14 = *(uint16_u *)(v3->f0x28_64 + (int64_t)(int32_t)v13 * 80 + 78);
            sub_144f64ac0(a1, v13, local_108);
            v15 = *(uint128_t *)&local_108[16];
            v16 = *(uint128_t *)local_108;
            v17 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
            v18 = v_fadd32x4(v17, v17);
            v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_shuffle32x4(v19, v16, 0, 5, 2, 7);
            v21 = v_shuffle32x4(v19, v16, 4, 1, 2, 7);
            *(uint128_t *)local_e8 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle64x2(v16, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v7, v16))));
            *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmuladd32x4(v7, v18, v_fadd32x4(v5, v15))));
            sub_145233d50(a1, v13, local_e8);
            v13 = v14;
        } while (v14 < v3->f0x6c_16);
    }
    if (a2 != 0xffff && a3->f0x45_8 != 0) {
        v22 = *(uint128_t *)local_128;
        v23 = a1->f0x18_64 + ((uint64_t)a2 << 2);
        v24 = *(uint128_t *)v23;
        v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v26 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v27 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
        v28 = v_fadd32x4(v27, v27);
        v29 = *(uint32_u *)&local_128[12];
        *(uint128_t *)v23 = v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v24), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25)));
    }
    if (a3->f0x40_8 == 0) {
        return;
    }
    sub_141434170(a3, a1); return;
}

void sub_141434140(struct s_144f64b10_0 *a1, struct s_141434140_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = a2->f0x44_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1) {
            sub_144f64ac0(a1, a2->f0x42_16, a3); return;
        }
    } else {
        *(v256_u *)a3 = *(v256_u *)a2;
    }
    return;
}

void sub_141434170(void *a1, struct s_144da0e70_0 *a2)
{
    void *v1, *v5;
    uint64_t v2, v4;
    int32_t v3;
    uint8_t local_38[24];

    v1 = a1 + 32;
    v2 = sub_1448b1b60(v1);
    v3 = (uint32_t)sub_1448b1b90(v1) - 1;
    if (v3 >= 0) {
        v4 = (uint32_t)v3;
        do {
            v5 = (void *)(v2 + (v4 << 1));
            sub_144db6f30(a2, local_38, *(uint16_u *)v5);
            sub_144da0e70(a2, *(uint16_u *)v5, local_38);
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    return;
}
