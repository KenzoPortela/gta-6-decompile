#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142028220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/physics/physics_141245520.h"
#include "americas/src/sub_story/game/physics/physics_141245790.h"
#include "americas/src/sub_story/game/physics/physics_141245890.h"
#include "americas/src/sub_story/game/physics/physics_141245e90.h"
#include "americas/src/sub_story/game/physics/physics_141246230.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142028220(struct s_142028220_0 *a1, struct s_142028220_1 *a2, struct s_142028220_2 *a3, struct s_142028220_3 *a4, uint64_t a5)
{
    struct s_142028220_33 *v1;
    struct s_142028220_34 *v2;
    void *v3, *v27, *v28;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v30;
    uint64_t v5;
    struct s_142028220_35 *v6;
    uint32_t v7, v26;
    struct s_142028220_37 *v29;
    float v31;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = (struct s_142028220_33 *)a5;
    if (a3->f0x34_8 != 1 || v1->f0x1a_8 == 1) {
        v2 = (struct s_142028220_34 *)a1->f0x4260_64;
        v3 = (void *)a2 + 16;
        v4 = *(uint128_t *)((void *)v2 + 80);
        if ((a2->f0x16_8 & 1) != 0) {
            v5 = sub_144d9f7c0(v2->f0x9c_32);
            if (v5 != 0) {
                v6 = (struct s_142028220_35 *)sub_145033e90(v5);
                v7 = v6->f0x10_32;
                local_168 = *(uint128_t *)v6;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v7, 0,   &v8);
                v9 = (uint32_t)v8;
                v10 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
                v14 = v_sitof32x4(v13);
                v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
                v16 = v_fmul32x4(v15, v15);
                v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
                v18 = v13 & u128(0x100000001, 0x100000001);
                v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
                v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
                v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                v23 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), 0x3f800000);
                v25 = v_fadd32x4(v23, v24);
                v4 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 6, 5), v_fsub32x4(v24, v23), 5, 1, -1, 3);
            }
        }
        v26 = a1->f0x4284_32;
        local_f8 = v4;
        local_108 = *(uint128_u *)v3;
        local_118 = *(uint128_t *)((void *)a2 + 64);
        v27 = (void *)a2 + 48;
        local_128 = *(uint128_t *)v27;
        local_138 = *(uint128_t *)((void *)a1 + 0x44b0);
        v28 = (void *)a1 + 0x44a0;
        local_148 = *(uint128_t *)v28;
        if ((uint8_t)sub_141245890(&local_148, &local_138, &local_128, &local_118, &local_108, &local_f8, v26, v1, a3, 0) != 0) {
            *(uint16_u *)&local_e8[69] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint128_t *)local_e8 = *(uint128_t *)v27;
            v29 = (struct s_142028220_37 *)a5;
            *(uint128_t *)&local_e8[16] = *(uint128_t *)v28;
            *(uint128_u *)&local_e8[76] = *(uint128_u *)v3;
            *(uint128_t *)&local_e8[32] = v4;
            *(uint32_u *)&local_e8[56] = v29->f0x14_32;
            *(uint32_u *)&local_e8[72] = 0;
            *(uint8_t *)&local_e8[68] = v29->f0x19_8;
            local_158 = *(uint128_u *)v3;
            *(uint32_u *)&local_e8[60] = (uint32_t)sub_141245e90(a1->f0x4260_64, a2->f0x20_64, a1->f0x43b0_64, a3, (void *)a1 + 0x4381, a1->f0x4288_64, &local_158);
            *(uint64_u *)&local_e8[48] = a1->f0x438c_64;
            *(uint32_u *)&local_e8[64] = (uint32_t)sub_141245790(a1->f0x4260_64, a2->f0x20_64, a4->f0x54_32, a1->f0x4381_8);
            v30 = sub_141246230(local_e8);
            v31 = a3->f0x28_f32;
            v29->f0x0_f32 = f32_fma(v31, as_f32((uint32_t)v30), v29->f0x0_f32);
            v29->f0x10_f32 = v31 + v29->f0x10_f32;
        }
    }
    return;
}
