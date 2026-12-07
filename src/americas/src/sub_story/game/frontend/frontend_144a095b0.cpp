#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144a095b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_144a095b0(struct class_1466adfa0 *a1, struct s_144a095b0_1 *a2)
{
    struct s_144a095b0_32 *v1;
    uint32_t v2, v27;
    float v3, v18, v19, v20;
    void *v4, *v6, *v29, *v30;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144a095b0_34 *v21;
    uint64_t v22, v23, v24, v25, v28;
    bool v26;
    struct s_144a095b0_35 *v31;
    uint8_t local_228[305];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[40];

    v1 = (struct s_144a095b0_32 *)sub_145299740(a2->f0x9c_32);
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 1) == 0) {
        v1->f0x10_32 = v2 | 1;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 0);
        }
    }
    *(uint32_u *)&local_228[40] = 0;
    *(v256_u *)&local_228[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_228 = (void *)&g_146714218;
    *(uint128_t *)&local_228[48] = 0;
    *(uint32_u *)&local_228[64] = 0x104083;
    *(uint128_u *)&local_228[72] = 0;
    *(uint32_u *)&local_228[88] = 0;
    *(uint64_u *)&local_228[92] = 0xbf800000;
    *(uint8_t *)&local_228[100] = 0;
    *(v256_u *)&local_228[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_228[168] = 0;
    *(uint8_t *)&local_228[184] = 0;
    *(uint128_t *)&local_228[192] = 0;
    *(uint32_u *)&local_228[208] = 0;
    *(uint64_u *)&local_228[212] = 0x42700000;
    *(uint8_t *)&local_228[220] = 0;
    *(uint128_t *)&local_228[224] = 0;
    *(uint32_u *)&local_228[244] = 0;
    *(v256_u *)&local_228[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_228[92] = 0x40800000;
    *(uint32_u *)&local_228[240] = 0x1ffff;
    local_d8 = 0;
    local_c8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
        *(uint32_u *)&local_228[244] = 0;
    }
    *(uint128_t *)&local_228[272] = 0;
    *(uint128_t *)&local_228[128] = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_80)));
    sub_145123910(((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_1400095e0_35 *)(local_80)));
    v3 = *(float_u *)&local_80[36];
    *(uint32_u *)&local_228[212] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f), u128(0x4220000042200000, 0x4220000042200000), (uint128_t)as_u32(v3 - v3));
    v4 = ((char *)((void *)a1)) + 640;
    local_98 = *(uint128_t *)v4;
    sub_1452fe1a0(local_228, &local_98);
    *(uint32_u *)&local_228[92] = 0x41200000;
    v5 = *(uint32_u *)(a2->f0x20_64 + 56);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_a8);
    v6 = ((char *)((void *)a1)) + 608;
    v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fsub32x4(*(uint128_t *)v6, local_a8));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v11, v11);
    VCALL(a2, 142)(a2, local_b8, 0, v12);
    *(uint32_u *)&local_b8[8] = 0;
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v12, v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = sinf(acosf(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    v16 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v6);
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)), 0.0013333333f, -0.33333334f);
    a1->f0x314_f32 = as_f32((uint32_t)v_select32x4(insert128(0x3aaec33e, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x4020000040200000, 0x4020000040200000), insert128(0xbfc00000, as_u32(f32_fma(f32_min_x86(1.0f, v20), -1.5f, 2.5f)), 0, 32))) * as_f32(*(uint32_u *)&local_228[212] ^ 0x80000000) * as_f32((uint32_t)v15);
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v30);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v30))->ctor(((struct s_140fdecc0_1 *)(local_228)), 0, 0.0);
            v31 = (struct s_144a095b0_35 *)sub_145299740(a2->f0x9c_32);
            if (v31 != NULL) {
                v31->f0x22c_32 = 0xfffffffb;
            }
            *(uint32_u *)(((char *)(v30)) + 944) = 2;
            *(uint32_u *)(((char *)(v30)) + 948) = a1->f0x314_32;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}
