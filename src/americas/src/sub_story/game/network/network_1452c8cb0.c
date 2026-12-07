#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c8cb0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"

void sub_1452c8cb0(uint64_t a1, struct s_1452c8cb0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1452c8cb0_32 *v1;
    int16_t v2;
    uint128_t v3, v4, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50;
    uint64_t v5, v7, v10;
    struct s_1452c8cb0_36 *v6;
    uint16_t v8, v9, v11, v51;
    void *v12, *v52, *v54;
    struct s_1452c8cb0_39 *v13;
    struct s_14053f700_0 *v53;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[64];

    v1 = (struct s_1452c8cb0_32 *)a2->f0x10_64;
    local_130 = a1;
    local_138 = (uint64_t)a2;
    v2 = *(uint16_u *)(v1->f0x1a8_64 + 52);
    if (v2 < 1) {
        v3 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v4 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
    } else {
        v5 = 0;
        v3 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v4 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
        do {
            if (!((*(uint32_u *)(a4 + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b3;
            v6 = *(ptr_u *)(*(uint64_u *)(local_138 + 16) + 424);
            v7 = v6->f0x20_64 + v5 * 112;
            v8 = *(uint16_u *)(v7 + 32);
            v9 = *(uint16_u *)(v7 + 26);
            if (v8 <= v9) goto continue_b3;
            v10 = (uint64_t)((uint32_t)v9 << 4) * 5;
            v11 = v8 - (uint32_t)v9;
            for (;;) {
                v12 = (void *)(v6->f0x28_64 + v10);
                if (*(uint16_u *)(v12 + 72) != 0) {
                    sub_144fcb040(v12, local_128, *(uint64_u *)(*(uint64_u *)(local_138 + 16) + 424));
                    v13 = *(ptr_u *)(v12 + 48);
                    v14 = *(uint128_t *)local_128;
                    v15 = *(uint128_t *)&local_128[48];
                    v16 = *(uint128_t *)&local_128[16];
                    v17 = *(uint128_t *)&local_128[32];
                    v18 = *(uint128_t *)(a3 + 16);
                    v19 = *(uint128_t *)(a3 + 32);
                    v20 = v13->f0x30_32;
                    v21 = v13->f0x34_32;
                    v22 = v13->f0x38_32;
                    v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                    v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                    v25 = *(uint128_t *)a3;
                    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
                    v27 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
                    v28 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                    v29 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                    v30 = v_fmuladd32x4(v_fneg32x4(v28), v27, v_fmul32x4(v26, v23));
                    v31 = v_fmuladd32x4(v_fneg32x4(v29), v23, v_fmul32x4(v24, v28));
                    v32 = *(uint128_t *)(a3 + 48);
                    v33 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fmul32x4(v27, v29));
                    v34 = v_shuffle32x4(v_fmul32x4(v19, v30), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rcpps(v36);
                    v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
                    v39 = v_fmul32x4(v38, v_fsub32x4(v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15))), v32));
                    v40 = v13->f0x20_32;
                    v41 = v13->f0x24_32;
                    v42 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
                    v43 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
                    v44 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
                    v45 = v_shuffle32x4(v42, v43, 2, 6, 3, 7);
                    v46 = v13->f0x28_32;
                    v47 = (uint32_t)v39;
                    v48 = v_fmul32x4(v38, v_fsub32x4(v_fmuladd32x4(v17, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v15))), v32));
                    v49 = (uint32_t)v48;
                    v50 = v_shuffle32x4(v_shuffle32x4(v31, v30, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v3 = v_fmin_x86_32x4(v3, v_fmuladd32x4(v50, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0)))));
                    v4 = v_fmax_x86_32x4(v4, v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44))));
                }
                v10 = v10 + 80;
                v51 = v11 - 1;
                if (v11 == 1) break;
                v11 = v51;
            }
        continue_b3:
            v5 = v5 + 1;
        } while (v5 != (uint64_t)v2);
    }
    v52 = (void *)local_130;
    v53 = (struct s_14053f700_0 *)a5;
    *(uint128_t *)v52 = v3;
    v54 = v52 + 16;
    *(uint128_t *)v54 = v4;
    if (v53 != NULL) {
        sub_14053f700(v53, local_128);
        *(uint128_t *)v52 = v_fmin_x86_32x4(*(uint128_t *)local_128, v3);
        *(uint128_t *)v54 = v_fmax_x86_32x4(*(uint128_t *)&local_128[16], v4);
    }
    return;
}
