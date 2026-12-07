#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165f0c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1452115d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455278f0.h"

int8_t class_1463763a0::vf7(struct s_14165f0c0_1 *a2, void *a3, void *a4)
{
    struct s_14165f0c0_32 *v1;
    uint32_t v2, v3, v4, v5, v31, v32;
    uint64_t v6, v7, v9, v33;
    float v8, v10, v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_14165f0c0_33 *v28;
    struct s_14165f0c0_34 *v29;
    struct s_14165f0c0_35 *v30;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((struct s_140067d10_34 *)(*(ptr_u *)a4));
    this->sub_1455278f0(&local_b8, v1);
    v2 = *(uint32_u *)a3;
    v3 = v2 | 8;
    *(uint32_u *)a3 = v3;
    if (this->f0x58_8 != 1) {
        v4 = v3;
    } else {
        v5 = v2 | 0xc;
        *(uint32_u *)a3 = v5;
        v4 = v5;
    }
    if (this->f0x57_8 == 1) {
        *(uint32_u *)a3 = v4 | 2;
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 0.00019175345f, -3.1415927f);
    if (this->f0x54_8 == 1) {
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v10 = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f * this->f0x40_f32;
    } else {
        v11 = this->f0x38_f32;
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v10 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f, this->f0x3c_f32 - v11, v11);
    }
    *(uint64_u *)&g_146df5b88 = v9;
    v12 = (uint128_t)as_u32(v8 * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v26 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 7), 0x3f800000);
    v27 = v_fadd32x4(v25, v26);
    local_b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 6, 5), v_fsub32x4(v26, v25), 5, 1, -1, 3), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), local_b8);
    if (this->f0x56_8 == 1) {
        if ((int32_t)sub_14072fa90(((void *)(v1->f0x2a070_64))) > 0) {
            local_98 = local_b8;
            v28 = (struct s_14165f0c0_33 *)sub_1452115d0(v1->f0x2a070_64, &local_98);
            if (v28 != NULL) {
                v29 = (struct s_14165f0c0_34 *)sub_144ef3e20(((struct class_1462ea990 *)(v28)));
                if (v29 != NULL) {
                    v30 = (struct s_14165f0c0_35 *)sub_140edb990(v29->f0x9c_32);
                    if (v30 != NULL) {
                        if ((uint8_t)sub_144ff6c80(v30->f0x30_8, v30->f0x9c_32) != 0) {
                            VCALL(a2, 17)(a2, v30);
                        }
                    }
                    if ((~v29->f0xa4_32 & 0x7ffe) == 0) {
                        v31 = 0xfffffffd;
                    } else {
                        v32 = v29->f0xa0_32;
                        v31 = ((uint64_t)((uint8_t)sub_144d9d7a0((uint16_t)v32, v32 >> 16) ^ 1) << 1) - 5;
                    }
                    *(uint32_u *)a3 = *(uint32_u *)a3 & v31;
                    if ((v1->f0x2a096_8 & 4) != 0) {
                        v33 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(v28->f0x54_32, (uint32_t)v33) <= 6999) {
                            a2->f0x55_8 = a2->f0x55_8 | 0x10;
                        }
                    }
                }
            }
        }
    }
    local_a8 = local_b8;
    VCALL(a2, 6)(a2, &local_a8);
    a2->f0x68_32 = this->f0x48_32;
    return 1;
}
