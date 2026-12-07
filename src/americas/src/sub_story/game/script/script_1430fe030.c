#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fe030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"

int8_t sub_1430fe030(struct s_1430fe030_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1430fe030_32 *v1, *v32;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v26, v28, v30;
    void *v13, *v23, *v35;
    uint32_t v16, v20, v27, v33, v36, v37;
    uint64_t v17, v34, v38, v39;
    struct s_1430fe030_33 *v18;
    uint16_t v19;
    bool v21;
    uint8_t v22;
    struct s_1430fe030_34 *v24;
    float v25, v29, v31;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[116];

    if (a4 == 0) {
        v1 = (struct s_1430fe030_32 *)a1->f0x8_64;
        v2 = *(uint128_t *)v1;
        v3 = v_fsub32x4(*(uint128_t *)a1->f0x28_64, *(uint128_u *)a1->f0x30_64);
        v4 = *(uint128_u *)*(uint64_u *)a1->f0x20_64;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v4), v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rcpps(v7);
        v11 = v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
        v12 = v_fsub32x4(v11, v2);
        v13 = (void *)a1->f0x10_64;
    } else {
        v1 = (struct s_1430fe030_32 *)a1->f0x8_64;
        v11 = *(uint128_t *)a1->f0x0_64;
        v12 = v_fsub32x4(v11, *(uint128_u *)v1);
        v13 = (void *)a1->f0x10_64;
    }
    v14 = v_fmul32x4(v12, v12);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > *(float_u *)v13) {
        return 0;
    }
    v15 = v_fmuladd32x4(*(uint128_t *)a1->f0x18_64, *(uint128_u *)a2, v11);
    if (v1->f0x28_8 == 0) {
        sub_140bbed00(local_d8);
        *(uint32_u *)&local_d8[88] = 0x3fff;
        *(uint128_t *)local_d8 = v15;
        *(uint32_u *)&local_d8[16] = 0x40a00000;
        if ((uint8_t)sub_14513b900(local_d8) != 0) {
            v16 = *(uint32_u *)&local_d8[112];
            v17 = (uint64_t)v16 & 0xffff;
            if (v17 != 0xffff && (uint32_t)v17 <= 4799) {
                v18 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v17 << 3) + 3120);
                if (v18 != NULL) {
                    v19 = v18->f0x8_16;
                    v20 = v16 >> 16;
                    v21 = v19 != 0;
                    v22 = v18->f0x48_16 != 0;
                    if (v20 < v19 && (v21 | v22) != 0) {
                        v23 = (void *)v18->f0x0_64;
                        if (v23 != NULL && (*(uint8_t *)(v23 + (uint64_t)v20 * 52 + 49) & 1) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        v1 = (struct s_1430fe030_32 *)a1->f0x8_64;
    }
    v24 = (struct s_1430fe030_34 *)sub_141272b70(2, v1->f0x60_64);
    if (v24 == NULL) {
        return 0;
    }
    v24->f0xc_32 = *(uint32_u *)(*(uint64_u *)a1->f0x38_64 + 20);
    *(uint128_t *)((void *)v24 + 64) = *(uint128_u *)*(uint64_u *)a1->f0x38_64;
    *(uint128_t *)((void *)v24 + 240) = v15;
    v25 = *(float_u *)a1->f0x40_64;
    v24->f0xd4_f32 = v25;
    v26 = (uint128_t)as_u32(v25 * -0.5f);
    v24->f0xd0_32 = *(uint32_u *)a1->f0x48_64;
    *(uint128_t *)((void *)v24 + 48) = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)a1->f0x50_64, v15);
    *(uint128_t *)((void *)v24 + 224) = *(uint128_t *)a1->f0x50_64;
    v24->f0x8_32 = a3;
    v24->f0x14_8 = 0;
    v27 = *(uint32_u *)a1->f0x48_64;
    v28 = *(uint32_u *)a1->f0x40_64;
    local_f8 = *(uint128_t *)a1->f0x50_64;
    local_e8 = v15;
    sub_14521f310((void *)v24 + 80, &local_e8, &local_f8, v28, v27, 1);
    sub_14126de50(v24, *(uint64_u *)(a1->f0x8_64 + 96));
    sub_141275220(v24, *(uint64_u *)(a1->f0x8_64 + 96), __noarg);
    v29 = *(float_u *)(a1->f0x8_64 + 28);
    if (v29 >= 0.0f) {
        v30 = (uint128_t)as_u32(v29);
    } else {
        v31 = f32_max_x86(*(float_u *)a2, 4.0f);
        v30 = (uint128_t)as_u32(v31 + v31);
    }
    sub_1412752d0(v24, v30, -0.125f);
    v32 = (struct s_1430fe030_32 *)a1->f0x8_64;
    v33 = v32->f0x44_32;
    if (v33 != v32->f0x40_32) {
        v34 = v33;
        v35 = (void *)v32->f0x48_64;
    } else {
        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
        v37 = v32->f0x44_32;
        if (v37 != 0) {
            memcpy(v35, v32->f0x48_64, (uint64_t)v37 << 3);
        }
        v38 = v32->f0x48_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        v32->f0x48_64 = (uint64_t)v35;
        v32->f0x40_32 = v36;
        v34 = v32->f0x44_32;
    }
    v39 = (uint32_t)v34;
    v32->f0x44_32 = v34 + 1;
    *(ptr_u *)(v35 + (v39 << 3)) = v24;
    return 1;
}
