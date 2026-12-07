#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141589910.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"

uint64_t class_1466309d0::vf34(struct s_1401279b0_32 *a2, struct s_14501fd90_1 *a3)
{
    uint32_t v1;
    struct s_141589910_32 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
    v2 = (struct s_141589910_32 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v1 >= this->f0x74_32) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)this)) + (uint64_t)v1 * 144;
    v4 = ((char *)(v3)) + 128;
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(v3)) + 208))) != (uint64_t)a2) {
        v5 = *(uint32_u *)(((char *)(v3)) + 144);
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v7 = *(uint32_u *)(((char *)(v3)) + 148);
        v8 = *(uint32_u *)(((char *)(v3)) + 152);
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&v2->f0x40_32, v6)));
        v11 = v_shuffle32x4(v10, v6, 0, 1, 2, 7);
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v11));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    } else {
        v17 = *(uint32_u *)v4;
        v18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v19 = *(uint32_u *)(((char *)(v3)) + 132);
        v20 = *(uint32_u *)(((char *)(v3)) + 136);
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&v2->f0x40_32, v18)));
        v23 = v_shuffle32x4(v22, v18, 0, 1, 2, 7);
        v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v23));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + 192) + 45) != 0) {
            local_78 = v16;
            this->vt->vf40(this, &local_68, &local_78);
            v16 = local_68;
        }
    }
    local_88 = v16;
    sub_145020110(a3, &local_88, 1);
    v28 = *(uint128_t *)&v2->f0x40_32;
    v29 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v30 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
    v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
    v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
    v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
    v39 = v_fadd32x4(v36, v38);
    v40 = v_fsub32x4(v36, v38);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = v2->f0x68_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
    v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
    v46 = (uint32_t)v41;
    v47 = v2->f0x40_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v2->f0x54_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v53 = *(uint128_t *)(((char *)(v3)) + 160);
    v54 = (uint32_t)v52;
    v55 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v56 = v_shuffle32x4(v55, v53, 0, 5, 2, 7);
    v57 = v_shuffle32x4(v55, v53, 4, 1, 2, 7);
    local_98 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v53, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v53))));
    v2 = (struct s_141589910_32 *)sub_14526a670(a3, &local_98);
    return (uint64_t)v2;
}
