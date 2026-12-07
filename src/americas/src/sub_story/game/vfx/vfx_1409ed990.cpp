#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ed990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t class_1461f85f0::vf7()
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47;
    uint32_t v4;
    uint8_t v6;
    uint8_t local_f8[48];

    sub_1409edda0(this);
    v1 = sub_140196a10(((void *)(this->f0x10_64)), this->f0x48_32);
    if ((uint32_t)v1 != -1) {
        v2 = (void *)this->f0x10_64;
        VCALL(v2, 29)(v2, (uint32_t)v1, local_f8);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 48);
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v5 = *(uint128_t *)local_f8;
        v6 = ~(uint8_t)v4;
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
        if ((v6 & 7) != 0) {
            v7 = (uint32_t)v3;
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v10 & u128(0x100000001, 0x100000001);
            v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
            v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
            v19 = *(uint128_t *)&local_f8[16];
            v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = *(uint128_t *)&local_f8[32];
            v23 = (uint128_t)as_u32(0.63661975f * this->f0x34_f32);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = this->f0x34_32;
            v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v27 = v_sitof32x4(v26);
            v28 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v27, v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
            v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v26 & u128(0x100000001, 0x100000001);
            v33 = v_select32x4(v_eq32x4(v32, 0), v30, v31);
            v34 = v_select32x4(v_sub32x4(0, v32), v30, v31);
            v35 = v_eq32x4(v33, v33);
            v36 = (uint128_t)as_u32(0.63661975f * this->f0x38_f32);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = this->f0x38_32;
            v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v40 = v_sitof32x4(v39);
            v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v44 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
            v45 = v39 & u128(0x100000001, 0x100000001);
            v46 = v_select32x4(v_sub32x4(0, v45), v44, v43);
            v47 = v_select32x4(v_eq32x4(v45, 0), v44, v43);
            v5 = v_fmuladd32x4(v_fmuladd32x4(v22, v20, v_fmul32x4(v21, v19)), v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v20, v_fneg32x4(v_fmul32x4(v21, v22))), v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v26, v35) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), v5)), v_select32x4(v_eq32x4(v_sub32x4(v39, v35) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000))));
        }
        *(uint128_t *)(((char *)((void *)this)) + 224) = v5;
    }
    return v1;
}

void sub_1409edda0(struct class_1461f85f0 *a1)
{
    struct s_1409edda0_32 *v1;
    uint32_t v2, v8, v10;
    uint64_t v3, v5;
    struct s_1409edda0_34 *v4;
    struct s_1409edda0_33 *v6, *v7;
    struct s_1409edda0_35 *v9;

    v1 = (struct s_1409edda0_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0xfa_8 == 1) {
        v2 = a1->f0x48_32;
        if (v2 == 0) {
            return;
        }
        v3 = sub_140196a10(v1, v2);
        if ((uint32_t)v3 == -1) {
            return;
        }
        v4 = (struct s_1409edda0_34 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v4 != NULL) {
            v5 = sub_144e25cf0(v4, (uint32_t)v3);
            if ((uint16_t)v5 != 0xffff) {
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v4->f0x170_64)), (uint16_t)v5) != 0) {
                    a1->vt->vf17(a1, 0);
                }
            }
        }
    }
    v6 = (struct s_1409edda0_33 *)a1->f0x40_64;
    if (v6 == NULL) {
        return;
    }
    sub_14053aac0(v6, ((struct s_1400016d0_33 *)(a1->f0x60_64)), *(uint32_u *)&g_14abbef40);
    if (a1->f0xa4_8 != 1) {
        return;
    }
    v7 = (struct s_1409edda0_33 *)a1->f0x40_64;
    v8 = v7->f0xcd4_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v10 & v9->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
                return;
            }
        }
    }
    if (v7->f0xcd0_32 != -1) {
        return;
    }
    sub_140694b10(v7, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}
