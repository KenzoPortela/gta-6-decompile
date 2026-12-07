#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e780.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"

int8_t sub_14582e780(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v13, *v14, *v18, *v19;
    uint32_t v2, v6, v9, v12;
    struct s_144eb5520_1 *v3;
    struct s_14582e780_32 *v4;
    uint16_t v5, v11;
    uint8_t v7;
    bool v8;
    struct s_14582e780_33 *v10;
    struct s_145541010_0 *v15;
    uint128_t v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29;
    float v21;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = a2 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        return 0;
    }
    v12 = a2 >> 16;
    if (v12 >= v11 || v3 == NULL) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13 + (uint64_t)v12 * 52;
    v15 = (struct s_145541010_0 *)sub_144eb5520(v1, v3, v14);
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(uint128_u *)v3;
    v17 = *(uint128_u *)v14;
    v18 = (void *)a6;
    v19 = (void *)a5;
    local_6c = 0;
    local_70 = 0;
    v20 = v_fsub32x4(v17, v16);
    sub_145541010(v15, &local_6c, &local_70, 0);
    v21 = f32_max_x86(0.0f, as_f32(local_6c));
    v22 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32(local_70)));
    v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
    *(uint128_t *)v18 = v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16);
    v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v16);
    *(uint128_t *)v19 = v29;
    *(uint128_t *)a3 = v_fadd32x4(v29, v20);
    *(uint128_t *)a4 = v_fadd32x4(v20, *(uint128_u *)v18);
    return 1;
}
