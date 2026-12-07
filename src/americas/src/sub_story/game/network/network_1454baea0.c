#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454baea0(struct s_1454baea0_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v33, *v54;
    int16_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52;
    uint64_t v26, v28, v31;
    struct s_1454baea0_36 *v27;
    uint16_t v29, v30, v32, v53;
    struct s_1454baea0_37 *v34;
    uint8_t local_218[46];
    uint8_t local_1ea[2];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[128];
    uint8_t local_e8[32];

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1 + 192;
        v3 = v1 + 208;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) == 0) {
            *(uint128_t *)a2 = *(uint128_t *)v2;
            *(uint128_t *)(a2 + 16) = *(uint128_t *)v3;
            return;
        }
    }
    sub_1452f6e80(a1, local_1a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
    }
    sub_1452c8550(a1, local_168, local_1ea, 0);
    v4 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 424) + 52);
    if (v4 < 1) {
        v5 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v6 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
    } else {
        v7 = *(uint128_t *)local_1a8;
        v8 = *(uint128_t *)&local_1a8[16];
        v9 = *(uint128_t *)&local_1a8[32];
        v10 = *(uint128_t *)&local_1a8[48];
        v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fmul32x4(v11, v12));
        v18 = v_fmuladd32x4(v_fneg32x4(v11), v15, v_fmul32x4(v13, v16));
        v19 = v_fmuladd32x4(v_fneg32x4(v16), v12, v_fmul32x4(v14, v15));
        v20 = v_shuffle32x4(v_fmul32x4(v17, v9), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v24 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
        v26 = 0;
        v5 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v6 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
        do {
            if (!((*(uint32_u *)(local_218 + ((uint64_t)((uint32_t)v26 >> 5) << 2) + 176) >> ((uint32_t)v26 & 0x1f)) & 1)) goto continue_b8;
            v27 = *(ptr_u *)(a1->f0x10_64 + 424);
            v28 = v27->f0x20_64 + v26 * 112;
            v29 = *(uint16_u *)(v28 + 32);
            v30 = *(uint16_u *)(v28 + 26);
            if (v29 <= v30) goto continue_b8;
            v31 = (uint64_t)((uint32_t)v30 << 4) * 5;
            v32 = v29 - (uint32_t)v30;
            for (;;) {
                v33 = (void *)(v27->f0x28_64 + v31);
                if (*(uint16_u *)(v33 + 72) != 0) {
                    sub_144fcb040(v33, local_1e8, *(uint64_u *)(a1->f0x10_64 + 424));
                    v34 = *(ptr_u *)(v33 + 48);
                    v35 = *(uint128_t *)local_1e8;
                    v36 = *(uint128_t *)&local_1e8[48];
                    v37 = v34->f0x30_32;
                    v38 = v34->f0x20_32;
                    v39 = v34->f0x34_32;
                    v40 = *(uint128_t *)&local_1e8[16];
                    v41 = v34->f0x38_32;
                    v42 = *(uint128_t *)&local_1e8[32];
                    v43 = v34->f0x24_32;
                    v44 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rcpps(v45);
                    v47 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
                    v48 = v34->f0x28_32;
                    v49 = v_fmul32x4(v47, v_fsub32x4(v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36))), v10));
                    v50 = (uint32_t)v49;
                    v51 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36))), v10), v47);
                    v52 = (uint32_t)v51;
                    v5 = v_fmin_x86_32x4(v5, v_fmuladd32x4(v23, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v24, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
                    v6 = v_fmax_x86_32x4(v6, v_fmuladd32x4(v23, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v24, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))));
                }
                v31 = v31 + 80;
                v53 = v32 - 1;
                if (v32 == 1) break;
                v32 = v53;
            }
        continue_b8:
            v26 = v26 + 1;
        } while (v26 != (uint64_t)v4);
    }
    *(uint128_t *)a2 = v5;
    v54 = a2 + 16;
    *(uint128_t *)v54 = v6;
    sub_1404c0e20(local_1e8);
    if ((uint8_t)sub_1404c0ed0(a1, local_1e8) == 0) {
        return;
    }
    sub_14053f700(local_1e8, local_e8);
    *(uint128_t *)a2 = v_fmin_x86_32x4(*(uint128_t *)local_e8, v5);
    *(uint128_t *)v54 = v_fmax_x86_32x4(*(uint128_t *)&local_e8[16], v6);
    return;
}
