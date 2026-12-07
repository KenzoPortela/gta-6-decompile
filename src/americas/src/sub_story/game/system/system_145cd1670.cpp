#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd1670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1462f97e0::sub_145cd1670(uint64_t a2, struct s_1400016d0_33 *a3)
{
    uint128_t xmm1;
    uint128_t xmm12;
    void *v1, *v2, *v38;
    uint128_t v3, v4, v6, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v35, v40;
    uint64_t v5, v7, v8, v33;
    float v13, v31, v32, v34;
    uint8_t v36, v41, v42;
    struct s_145cd1670_32 *v37;
    uint32_t v39;
    uint128_t local_5d38;
    uint128_t local_5d28;
    uint128_t local_5d18;
    uint8_t local_5d08[32];
    uint8_t local_5ce8[7220];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    sub_140edc170(((struct s_140edc170_0 *)(local_5d08)), xmm1);
    v2 = ((char *)((void *)this)) + 256;
    *(uint128_t *)local_5d08 = *(uint128_t *)v2;
    *(uint128_t *)&local_5d08[16] = *(uint128_t *)v2;
    if (a3->f0x30_8 == 3) {
        if (sub_144e63d10(a3->f0x9c_32) != 0) {
            sub_1413d27b0(&local_5d38, *(uint32_u *)(a2 + 36), a3);
            v3 = local_5d38;
            *(uint128_t *)local_5d08 = v3;
            *(uint128_t *)&local_5d08[16] = v3;
            a2 = (uint64_t)&local_5d38;
        }
    }
    v4 = *(uint128_t *)(((char *)(v1)) + 112);
    local_5d18 = v4;
    sub_144dc3790(&local_5d18, local_5ce8);
    if (*(uint8_t *)&g_1499a809c == 1) {
        local_5d28 = v4;
        sub_144dc3790(&local_5d28, &local_5d38);
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v_fsub32x4(local_5d38, *(uint128_u *)v2);
        v7 = v5 >> 32;
        v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v7;
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = *(float_u *)&g_1499a8078;
        v14 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6);
        v15 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (*(float_u *)&g_1499a807c - v13) * 3.051851e-5f, v13) * 0.0f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v16));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v17 & u128(0x100000001, 0x100000001);
        v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
        v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v27 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
        v29 = v_fadd32x4(v27, v28);
        v30 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v14, v29, 2, 1, 5, 7), 2, 1, 4, 6);
        a2 = (uint64_t)&local_5d38;
    } else {
        v30 = *(uint128_u *)(((char *)((void *)a3)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)local_5ce8;
    }
    *(uint128_t *)&local_5ce8[16] = v30;
    v31 = *(float_u *)&g_1499a8074;
    v32 = *(float_u *)&g_1499a8070;
    v33 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v33;
    v34 = (float)(int32_t)((uint32_t)v33 & 0x7fff);
    v35 = insert128(xmm12, as_u32(v34), 0, 32);
    *(float_u *)&local_5ce8[144] = f32_fma(v34, (v31 - v32) * 3.051851e-5f, v32);
    *(uint32_u *)&local_5ce8[140] = 0x3f000000;
    if (a3->f0x30_8 != 3) {
        v36 = 0;
    } else {
        v37 = (struct s_145cd1670_32 *)sub_144e63d10(a3->f0x9c_32);
        if (v37 == NULL) {
            v36 = 1;
        } else {
            v38 = (void *)v37->f0x928_64;
            if (v38 == NULL) {
                v39 = 0x3f000000;
                v36 = 1;
            } else {
                v40 = VCALL(v38, 8)(v38, v7, v35);
                v39 = v40;
                v36 = a3->f0x30_8 == 3;
            }
            *(uint32_u *)&local_5ce8[140] = v39;
        }
    }
    *(uint32_u *)&local_5ce8[7212] = *(uint32_u *)&g_1499a8088;
    *(uint32_u *)&local_5ce8[7216] = 0x40a00000;
    *(uint32_u *)&local_5ce8[176] = 0x40000000;
    *(uint64_u *)&local_5ce8[7152] = 0x3f8000003f800000;
    v41 = *(uint8_t *)&local_5ce8[160];
    *(uint8_t *)&local_5ce8[160] = v41 | 0x40;
    *(uint8_t *)&local_5ce8[163] = *(uint8_t *)&local_5ce8[163] & 0xbf;
    *(uint8_t *)&local_5ce8[173] = *(uint8_t *)&local_5ce8[173] | 0x40;
    if (v36 != 0) {
        if ((uint8_t)sub_144e72530(a3->f0x9c_32) == 0) {
            v42 = v41 | 0x49;
        } else {
            *(uint8_t *)&local_5ce8[167] = *(uint8_t *)&local_5ce8[167] | 1;
            v42 = (v41 & 0x10) ^ (v41 | 0x46) ^ 0x10;
        }
        *(uint8_t *)&local_5ce8[160] = v42;
    }
    *(uint8_t *)&local_5ce8[161] = *(uint8_t *)&local_5ce8[161] | 0x20;
    this->f0xe0_32 = (uint32_t)sub_140edb980(((struct s_140edcaa0_0 *)(local_5d08)));
    return;
}
