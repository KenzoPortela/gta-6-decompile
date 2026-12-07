#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14460f890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_14460f830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

uint64_t class_146642f60::vf4()
{
    uint64_t v1, v3, v5;
    struct s_14460f890_32 *v2;
    uint32_t v4, v7, v8;
    struct s_14460f890_34 *v6;
    void *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (sub_145073c10() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_14460f890_32 *)sub_1453159d0();
    if (v2->f0x44_32 != 1) {
        v3 = 0;
    } else {
        v4 = v2->f0x40_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v3 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            }
        } else {
            v3 = 0;
        }
    }
    v9 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (((v3 == 0) | (v9 == NULL)) == 0) {
        v10 = *(uint128_t *)(((char *)(v9)) + 48);
        local_78 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_78, &local_48);
        v11 = *(uint128_t *)(((char *)(v9)) + 80);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_48);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = *(uint128_t *)(v3 + 80);
        local_68 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v10);
        local_58 = v18;
        v19 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_68)), ((struct s_140005a50_0 *)(&local_58)));
        v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) * 57.295776f), 0, 32);
        v1 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v20) & v_fcmp_ole32x4(v20, (uint128_t)this->f0x14_32));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
