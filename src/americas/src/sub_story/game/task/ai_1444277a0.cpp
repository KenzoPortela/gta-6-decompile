#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444277a0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/network/network_144427750.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146603890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444277a0_32 *v1;
    struct s_1444277a0_33 *v2;
    v256_t v3;
    uint128_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31;
    uint32_t v7, v8;
    float v26;
    uint8_t local_98[16];
    uint8_t local_88[64];
    uint128_t local_48;

    v1 = (struct s_1444277a0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1444277a0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)local_88 = v3;
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    *(uint128_t *)&local_88[48] = v6;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, v5)   != 0) {
        v7 = this->f0x18_32;
        if (v7 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
                return 0;
            }
            sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_98)), v7);
            if (*(uint8_t *)local_98 == 0) {
                return 0;
            }
            v8 = *(uint32_u *)&local_98[4];
            if (v8 == -1) {
                return 0;
            }
            VCALL(v2, 29)(v2, v8, local_88);
            v6 = *(uint128_t *)&local_88[48];
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_98);
    v9 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = (uint64_t)v_fsub32x4(*(uint128_t *)local_98, v6);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), 0x3f80000000000000);
    v16 = (uint32_t)v15;
    v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v11), v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_88))));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = (uint32_t)v22;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = as_f32((uint32_t)v24) * as_f32((uint32_t)v24);
    v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
    v28 = rsqrtps(v27);
    v29 = (uint128_t)as_u32(v26 * v26);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
    v31 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    return this->f0x1c_f32 * 0.008726646f >= as_f32((uint32_t)v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v31), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v31)));
}
