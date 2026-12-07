#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/peds/peds_14546cdb0.h"
#include "americas/src/sub_story/game/physics/physics_14559b5b0.h"
#include "americas/src/sub_story/game/peds/peds_1455cea10.h"

uint64_t sub_140557080(struct s_140557080_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint16_t a5)
{
    uint64_t v1, v5, v7;
    void *v2;
    struct s_140004b40_0 *v3, *v4;
    uint16_t v6, v8;
    bool v9;
    struct s_140557080_34 *v10;
    float v11;
    uint32_t v12, v13, v15, v19;
    uint128_t v14, v16, v17, v18;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    v2 = (void *)VCALL(a1, 3)(a1);
    v3 = (struct s_140004b40_0 *)VCALL(v2, 133)(v2);
    if (v3 != NULL) {
        sub_140004b40(v3);
    }
    v4 = (struct s_140004b40_0 *)VCALL(a1, 133)(a1);
    if (v4 != NULL && v4 != v3) {
        sub_144d9dab0(v3);
        sub_140004b40(v4);
        v3 = v4;
    }
    v5 = VCALL(a1, 91)(a1);
    if (v5 == 0) {
        v6 = a5;
        v7 = (uint32_t)v6 >> 8;
        v8 = v6 & 0xff;
        v9 = v8 == 0;
        if (!v9) {
            local_f8 = *(uint128_t *)a4;
            sub_1450f2b70(a1, a2, a3, &local_f8, v6);
        }
        if (v8 >= (uint16_t)((uint32_t)v6 >> 8)) {
            v5 = v6;
        } else {
            v10 = (struct s_140557080_34 *)a1->f0x20_64;
            if (v10 == NULL) {
                v5 = v6;
            } else {
                local_13c = v6;
                *(uint64_u *)local_b8 = 0x3f800000;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[40] = 0x3f800000;
                *(uint128_t *)&local_b8[48] = 0;
                v11 = (float)(int32_t)(uint32_t)(uint8_t)(v6 >> 8);
                v12 = (uint32_t)((uint8_t)v6 == 0) << 18;
                v13 = ((uint32_t)(uint8_t)(((uint8_t)(v6 >> 8) << 4) | ((uint8_t)v6 & 0xf)) << 24) | v12;
                __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)(uint8_t)v6 / v11), 0, 32),   &v14);
                v15 = v13 | (uint16_t)v14;
                v5 = ((void * (*)(FD_ANYARGS))sub_14559b5b0)(v10, local_b8, v15, v12);
                if (v9) {
                    if ((v10->f0x26e_8 & 2) != 0 && (a1->f0x1c_8 & 0x40) != 0) {
                        local_108 = 0;
                        sub_141297be0(a1, &local_108);
                    }
                    v10 = (struct s_140557080_34 *)a1->f0x20_64;
                    if (v10 == NULL) goto L_b17;
                    local_118 = *(uint128_t *)a4;
                    VCALL(v10, 4)(v10, &local_118, v5);
                    sub_14546cdb0(v10, 0);
                }
                VCALL(v10, 5)(v10, v7);
                v16 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
                v17 = rcpps(v16);
                v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
                v19 = local_13c;
                local_128 = v_fmul32x4(v18, *(uint128_u *)a4);
                sub_1455cea10(local_e8, v10, v5, (uint16_t)v19, &local_128);
                local_138 = v_fmul32x4(v18, *(uint128_u *)a4);
                v5 = VCALL(a1, 84)(a1, v15, v19, &local_138, v5, local_e8);
            }
        }
    }
L_b17:
    if (v3 != NULL) {
        v5 = sub_144d9dab0(v3);
    }
    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
    return v5;
}
