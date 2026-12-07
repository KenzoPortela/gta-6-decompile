#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14383a540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14383a7f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/scene/scene_145a0c980.h"

void sub_14383a540(struct s_14383a540_0 *a1, struct s_14383a540_1 *a2, uint32_t a3)
{
    uint32_t v1, v5;
    struct s_14383a540_32 *v2;
    uint64_t v3;
    struct s_14383a540_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_d8[24];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14383a540_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450e1ce0(a2->f0x9c_32, a1, 1, 1, 0);
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        if (sub_144de6230(v1) == (uint64_t)a2) {
            if (v2->f0xb0c_32 == a3) {
                return;
            }
            v2->f0xb0c_32 = a3;
            return;
        }
    }
    *(ptr_u *)local_98 = local_d8;
    *(ptr_u *)&local_98[8] = (void *)sub_14383a7f0;
    *(ptr_u *)&local_98[16] = (void *)sub_141b7b630;
    *(ptr_u *)local_d8 = v2;
    *(ptr_u *)&local_d8[8] = a2;
    *(uint32_u *)&local_d8[16] = v3;
    *(uint32_u *)&local_d8[20] = a3;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_98);
    v4 = (struct s_14383a540_33 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
    v5 = v4->f0x10_32;
    local_a8 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v5, 1,   &v6);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.5f);
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.31830987f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    *(uint128_t *)local_98 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, local_d8);
    sub_145a0c980(a1, local_d8, local_98);
    sub_1416c61d0(v2, a2, 0xffffffff);
    return;
}
