#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a09d30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_144a09d30(struct class_1466adfa0 *a1, struct s_144a09d30_1 *a2)
{
    uint32_t v1, v4, v16, v45;
    uint64_t v2, v6, v11, v12, v13, v14, v17;
    struct s_144ec2da0_0 *v3;
    struct s_144a09d30_32 *v5;
    float v7, v8, v23, v34, v36, v37, v44, v47;
    void *v9, *v18, *v19, *v24;
    struct s_144a09d30_34 *v10;
    bool v15;
    uint128_t v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v38, v39, v40, v41, v42,
        v43, v46;
    uint8_t local_2a8[16];
    uint64_t local_290;
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[305];
    uint8_t local_130[40];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_140575280(v1)));
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (((v3 == NULL) | (v2 == 0)) == 0) {
        sub_144ec2da0(v3, ((struct s_140005030_32 *)(local_278)), 0x8d02449c00000000);
        v4 = *(uint32_u *)&local_278[4];
        if ((uint8_t)sub_1407f5c70(v4) != 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_278, v4) == 40) {
                *(uint32_u *)local_280 = 0;
                sub_144ec3e30(((struct s_140005030_32 *)(local_280)), 41);
                local_b8 = *(uint64_u *)local_280;
                sub_145299a50(v3, 0x8d02449c00000000, &local_b8, 0, 0);
            }
        }
        *(uint32_u *)local_288 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_288)), 32);
        local_c8 = *(uint64_u *)local_288;
        sub_145299a50(v3, 0x7b94a32b00000000, &local_c8, 0, 0);
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_130)));
    v5 = (struct s_144a09d30_32 *)a2->f0x20_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x60_64;
    }
    local_290 = v6;
    v7 = *(float_u *)(((char *)(sub_14144db20(&local_290))) + 292);
    sub_145123910(v5, ((struct s_1400095e0_35 *)(local_130)));
    *(uint32_u *)&local_278[40] = 0;
    *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_278 = (void *)&g_146714218;
    *(uint128_t *)&local_278[48] = 0;
    *(uint32_u *)&local_278[64] = 0x104083;
    *(uint128_u *)&local_278[72] = 0;
    *(uint32_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[92] = 0xbf800000;
    *(uint8_t *)&local_278[100] = 0;
    *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_278[168] = 0;
    *(uint8_t *)&local_278[184] = 0;
    *(uint128_t *)&local_278[192] = 0;
    *(uint32_u *)&local_278[208] = 0;
    *(uint64_u *)&local_278[212] = 0x42700000;
    *(uint8_t *)&local_278[220] = 0;
    *(uint128_t *)&local_278[224] = 0;
    *(uint32_u *)&local_278[244] = 0;
    *(v256_u *)&local_278[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[92] = 0x40800000;
    *(uint32_u *)&local_278[240] = 0x1ffff;
    local_e8 = 0;
    local_d8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_d8, &local_e8) == 0) {
        *(uint32_u *)&local_278[244] = 0;
    }
    v8 = *(float_u *)&local_130[36];
    *(uint128_t *)&local_278[272] = 0;
    *(uint128_t *)&local_278[128] = 0;
    *(uint32_u *)&local_278[212] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 == 0.0f), u128(0x4220000042200000, 0x4220000042200000), (uint128_t)as_u32(f32_fma(-v7, v8, v8)));
    v9 = ((char *)((void *)a1)) + 640;
    local_88 = *(uint128_t *)v9;
    sub_1452fe1a0(local_278, &local_88);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_278[92] = 0x3f800000;
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_278)), 0, 0.0);
            *(uint32_u *)(((char *)(sub_145299740(a2->f0x9c_32))) + 556) = 0xfffffffb;
            *(uint32_u *)(((char *)(v19)) + 944) = 2;
            v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v21 = *(uint32_u *)(a2->f0x20_64 + 56);
            local_f8 = v20;
            sub_144dc3790(&local_f8, local_2a8);
            v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3f800000, 0x0));
            v23 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) + *(float_u *)&local_2a8[8];
            local_108 = v20;
            sub_144dc3790(&local_108, &local_98);
            v24 = ((char *)((void *)a1)) + 608;
            v25 = v_fadd32x4(v22, v_fsub32x4(*(uint128_t *)v24, local_98));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v29, v29);
            VCALL(a2, 142)(a2, local_2a8, 0, v30);
            *(uint32_u *)&local_2a8[8] = 0;
            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v30, v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), *(uint128_u *)local_2a8), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = acosf(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = *(float_u *)&local_278[212];
            v35 = sinf(v33);
            v36 = as_f32((uint32_t)v35) * as_f32(as_u32(v34) ^ 0x80000000);
            a1->f0x314_f32 = v36;
            v37 = (v23 - a1->f0x268_f32) / as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v35), v34, -0.0f)), insert128(v35, as_u32(v36), 0, 32)));
            VCALL(a2, 138)(a2, &local_a8, 0, 0.0);
            v38 = *(uint128_t *)v24;
            v39 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v9, v38), u128(0xbe800000be800000, 0xbe800000be800000), v_fsub32x4(local_a8, v38));
            v40 = v_fmul32x4(v39, v39);
            v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = rsqrtps(v42);
            v44 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42)));
            if (!(v37 > v44)) {
                v45 = a1->f0x314_32;
            } else {
                v46 = v_shuffle64x2(v38, v38, 1, 2);
                v47 = as_f32((uint32_t)v46) / v44 - v23;
                a1->f0x314_f32 = v47;
                v45 = as_u32(v47);
            }
            *(uint32_u *)(((char *)(v19)) + 948) = v45;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
