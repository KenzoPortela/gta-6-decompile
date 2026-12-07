#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145760f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/task/ai_1408f35f0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_145760f20(struct class_14666eb90 *a1)
{
    uint32_t v1, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25;
    struct s_140b162f0_0 *v2;
    struct s_145760f20_33 *v3;
    struct s_145760f20_34 *v4;
    struct s_145760f20_35 *v5;
    struct s_145760f20_36 *v6;
    uint64_t v7;
    bool v8;
    void *v9;
    float v10, v12;
    uint128_t v11;
    struct s_145760f20_37 *v23;
    struct s_145760f20_38 *v24;
    struct class_14666b350 *v26;
    uint64_t local_1a0;
    uint128_t local_198;
    uint8_t local_188[216];

    a1->f0x4d4_64 = 0;
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140b162f0_0 *)sub_144fa1860(v1);
    v3 = (struct s_145760f20_33 *)sub_144dd7510(v1);
    v4 = (struct s_145760f20_34 *)sub_144ef6310(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_145760f20_35 *)sub_144fce000(v4->f0x14_32);
    }
    v6 = (struct s_145760f20_36 *)sub_144fcdfb0(v5->f0x88_32);
    v7 = VCALL(v5, 3)(v5);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
    if ((uint8_t)(v3->f0xfa_8 - 5) > 1) {
        return;
    }
    sub_145761200(((void *)(a1->f0x10_64)), local_188, ((struct s_1401004e0_33 *)(v5)));
    sub_1451b9ca0(((char *)((void *)a1)) + 1488, local_188);
    v8 = v6 == NULL;
    if (v8) {
        v9 = (void *)&g_14a020e3c;
    } else if ((uint8_t)sub_140b2e750(v6->f0x2a78_32) != 0) {
        v9 = (void *)&g_14a020e40;
    } else {
        v9 = (void *)&g_14a020e3c;
    }
    v10 = *(float_u *)v9;
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 21,   &v11);
    v12 = as_f32((uint32_t)v11) * v10;
    ((struct class_146714218 *)((struct class_146714218 *)local_188))->ctor((uint64_t)(21));
    *(float_u *)&local_188[212] = v12;
    v13 = a1->f0x618_32;
    if (v13 != 2) {
        if (((v6 != NULL) & (v13 == 5)) == 0) {
            v14 = 0x41200000;
            v15 = v13;
            goto L_b16;
        }
    } else if (v8) {
        *(uint32_u *)&local_188[92] = 0x41200000;
        local_198 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
        sub_1452fe1a0(local_188, &local_198);
        goto L_b18;
    }
    if ((uint8_t)sub_140b2e750(v6->f0x2a78_32) != 0) {
        v14 = 0x43fa0000;
        v15 = a1->f0x618_32;
    } else {
        v14 = 0x41200000;
        v15 = a1->f0x618_32;
    }
L_b16:
    *(uint32_u *)&local_188[92] = v14;
    local_198 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
    sub_1452fe1a0(local_188, &local_198);
    if (v15 == 19) {
        v16 = 0x124083;
        v17 = 30;
        v18 = 0;
        v19 = 0;
        *(uint32_u *)&local_188[64] = v16 | 0x800000;
        goto L_b22;
    }
    if (v15 == 21) {
        v20 = 0x20000;
        v17 = 40;
        v18 = 32;
        v19 = 0;
        *(uint32_u *)&local_188[64] = v20 | 0x800000;
        goto L_b22;
    }
L_b18:
    v21 = *(uint32_u *)&local_188[64];
    if ((v21 >> 23) & 1) {
        v17 = 40;
        v18 = 0;
        v19 = 0x3f800000;
    } else {
        v22 = v21;
        v17 = 40;
        v18 = 0;
        v19 = 0x3f800000;
        *(uint32_u *)&local_188[64] = v22 | 0x800000;
    }
L_b22:
    v23 = (struct s_145760f20_37 *)sub_145299740(v3->f0x9c_32);
    if (v23 != NULL) {
        v23->f0x22c_32 = v17;
    }
    v24 = (struct s_145760f20_38 *)sub_14130ca10();
    ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v24))->ctor(((struct s_140fdecc0_1 *)(local_188)), v18, -1.0f, 0xbf800000);
    local_1a0 = (uint64_t)v24;
    v24->f0x3c4_32 = v19;
    v25 = v24->f0x368_32;
    if (((uint8_t)v25 & 1) != 0) {
        v24->f0x368_32 = v25 & 0xfffffffe;
    }
    sub_1408f35f0(v3, &local_1a0);
    v26 = (struct class_14666b350 *)sub_14130ca10();
    if (v26 != NULL) {
        ((struct class_14666b350 *)(v26))->ctor(v3, 2, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v26)), 0);
    return;
}

void sub_145761200(void *a1, void *a2, struct s_145761200_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint64_t v2, v3;
    float v10;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    *(uint128_t *)a2 = v1;
    if (a3->f0x100_32 == 2) {
        local_a8 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = v_shuffle32x4(v_fsub32x4(v1, local_98), 0, 0, 1, 6, 3);
        *(uint64_u *)&g_146df5b88 = v3;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 4.7938363e-5f, -0.7853982f);
        v11 = (uint128_t)as_u32(v10 * 0.63661975f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
        v15 = v_sitof32x4(v14);
        v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v19 = v14 & u128(0x100000001, 0x100000001);
        v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
        v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
        v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
        v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v26 = v_fadd32x4(v24, v25);
        v27 = *(uint32_u *)&g_14a020e30;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v24), v26, 0, 4, 1, 5), v_shuffle32x4(v9, v26, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v1);
    }
    return;
}
