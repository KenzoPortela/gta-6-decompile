#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae16b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/control/control_1417eb210.h"

int32_t class_1463248d0::vf16(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t v26;
    float v30, v31;
    uint64_t v40;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    *(ptr_u *)local_f8 = (void *)&g_1465368d0;
    *(uint128_t *)&local_f8[16] = *(uint128_t *)(((char *)((void *)this)) + 16);
    *(uint128_t *)&local_f8[48] = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)&local_f8[32] = *(uint128_t *)(((char *)((void *)this)) + 48);
    if ((uint8_t)((struct class_1465368d0 *)((struct class_1465368d0 *)local_f8))->vf16(a2, a3) == 0) {
        a3 = NULL;
    } else {
        local_108 = 0;
        v1 = ((char *)(a3)) + 48;
        *(uint128_t *)local_f8 = *(uint128_t *)v1;
        this->vt->vf13(this, local_f8, &local_108);
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)(a3)) + 16);
        v4 = *(uint128_t *)(((char *)(a3)) + 32);
        v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)a2;
        v7 = *(uint128_t *)(((char *)(a2)) + 16);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
        v15 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v11, v12));
        v16 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v10, v13));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v4), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v15, v14, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v_fsub32x4(v5, local_108));
        v24 = (uint32_t)v23;
        v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 1, 5))));
        v26 = movemask32x4(v_fcmp_ugt32x4(v6, v25)) | movemask32x4(v_fcmp_ugt32x4(v25, v7));
        if ((((v26 >> 1) | v26) & 1) == 0 && ((uint8_t)(v_fcmp_ole32x4(v25, v7) >> 64) & 1) != 0) {
            a3 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
            if (((uint8_t)(v_fcmp_ole32x4(v6, v25) >> 64) & 1) != 0) {
                return (uint64_t)a3;
            }
        }
        v27 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v28 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
        v30 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v31 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v27) - as_f32((uint32_t)v28));
        v33 = (uint128_t)as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v28));
        v34 = v_fmuladd32x4(v2, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v5);
        v35 = v_fmuladd32x4(v2, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v5);
        v36 = (uint128_t)as_u32(v31 - v30);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (uint128_t)as_u32(v31 + v30);
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        local_118 = v_fmuladd32x4(v29, v4, v_fmuladd32x4(v37, v3, v34));
        local_128 = v_fmuladd32x4(v29, v4, v_fmuladd32x4(v39, v3, v34));
        local_138 = v_fmuladd32x4(v29, v4, v_fmuladd32x4(v3, v39, v35));
        local_148 = v_fmuladd32x4(v29, v4, v_fmuladd32x4(v37, v3, v35));
        v40 = this->vt->vf8(this, &local_118);
        a3 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v40 != 0) {
            return (uint64_t)a3;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, &local_128)   != 0) {
            return (uint64_t)a3;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, &local_138)   != 0) {
            return (uint64_t)a3;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, &local_148)   != 0) {
            return (uint64_t)a3;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, &local_118, &local_128, 0)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, &local_128, &local_138, 0)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, &local_138, &local_148, 0)   == 0) {
                    a3 = (void *)(uint64_t)((uint32_t (*)(FD_ANYARGS))this->vt->vf15)(this, &local_148, &local_118, 0);
                }
            }
        }
    }
    return (uint64_t)a3;
}
