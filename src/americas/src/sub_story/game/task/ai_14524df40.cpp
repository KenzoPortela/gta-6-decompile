#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void class_146535930::vf69()
{
    struct s_14524df40_32 *v1;
    struct s_14524df40_33 *v2;
    uint64_t v3;

    if ((uint32_t)this->f0x155_8 - 3 <= 1 || (this->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_14524df40_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14524df40_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 176);
    if (v3 == (uint64_t)class_146545240__vf22) {
        class_146545240__vf22((struct class_146545240 *)v2); return;
    }
    if (v3 != (uint64_t)sub_144e89130) {
        ((fn_t)v3)(v2, this); return;
    }
    return;
}

void class_146545240__vf22(struct class_146545240 *self)
{
    uint64_t v1, v16;
    struct s_14524dfc0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_14524dfc0_32 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v2 == NULL || (v2->f0x11_8 & 0x20) == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 56);
    v4 = *(uint32_u *)&g_14abbef4c;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(((char *)(v3)) + 128);
    v7 = *(uint128_t *)(((char *)(v3)) + 96);
    v8 = *(uint128_t *)(((char *)(v3)) + 112);
    v9 = *(uint128_t *)(((char *)(v3)) + 80);
    v10 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v6);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v12));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    local_148 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    sub_144fe4920(((struct class_14653e240 *)(self)), &local_118);
    sub_144e40a00(((struct class_14653e240 *)(self)), &local_128);
    v18 = local_128;
    local_138 = v17;
    v19 = v_shuffle32x4(v_fmuladd32x4(v18, v5, v17), local_138, 0, 1, 2, 7);
    v20 = v_fround_rtz32x4(v_fmul32x4(v14, v19));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_fmul32x4(v5, local_118);
    v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v27 = local_148;
        v28 = v27;
        v29 = v10;
    } else {
        v30 = rsqrtps(v26);
        v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
        v32 = v_fmul32x4(v31, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v31));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmul32x4(v35, v36), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
        v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
        v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = rcpps(v31);
        v44 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v22);
        v46 = v_fmul32x4(v42, v45);
        v47 = v_fmuladd32x4(v_fneg32x4(v45), v42, u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
        v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
        v50 = (uint32_t)v45;
        v51 = v_fmuladd32x4(v49, v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v45), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v44, 4, 1, 2, 3));
        v52 = v_fmuladd32x4(v49, v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v45), v_shuffle32x4(v_shuffle32x4(v47, v46, 2, 2, 4, 4), v44, 0, 5, 2, 3));
        v53 = (uint32_t)v9;
        v54 = v_fmuladd32x4(v49, v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v45), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, v46, 0, 0, 5, 4), v46, 2, 0, 6, 4), v44, 0, 1, 6, 3));
        v55 = (uint32_t)v7;
        v56 = (uint32_t)v8;
        v27 = v_fmuladd32x4(v54, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v28 = local_148;
        v29 = v_fmuladd32x4(v54, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v9 = v_fmuladd32x4(v54, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    }
    *(uint128_t *)local_108 = v9;
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v27, v28, 0, 1, 2, 7);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v29, v10, 0, 1, 2, 7);
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v23);
    sub_144fbc620(v2, (int16_t)self->f0x220_16 > -1, ((uint64_t)(local_108)));
    return;
}
