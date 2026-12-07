#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eccc0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_1408211e0.h"
#include "americas/src/sub_story/game/peds/peds_140821200.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed050.h"
#include "americas/src/sub_story/game/camera/camera_1453ed600.h"

uint64_t sub_1453eccc0(struct s_1453eccc0_0 *a1, uint128_t a2, struct s_140813cb0_1 *a3)
{
    void *v1, *v4;
    uint128_t v2;
    uint64_t v3;
    v256_t v5;
    uint8_t local_88[48];
    uint8_t local_58[48];

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)a2))) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    }
    v1 = (void *)a1 + 976;
    a1->f0x430_32 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x434_8 == 0) {
        if ((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)((void *)a1 + 384)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2 = *(uint128_t *)((void *)a1 + 400);
            if ((uint32_t)(v2 >> 96) == 0) {
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 7) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 416))) & 7) == 0) {
                        if ((a1->f0x484_8 & 2) == 0) {
                            sub_1408131b0(a1, a3);
                        }
                        sub_140821630(a1);
                    }
                }
            }
        }
        sub_140821200(a1);
    }
    sub_1453ece40(v1, local_58, a2);
    v3 = sub_1453eceb0(a1, local_88, local_58);
    sub_1408211e0(a1, local_88);
    v4 = (void *)a1->f0x3a8_64;
    if (v4 != NULL) {
        sub_1453ed050(local_88, v4, a1);
        v3 = sub_144edcb00(v4);
        v5 = *(v256_u *)&local_88[16];
        *(v256_u *)v3 = *(v256_u *)local_88;
        *(v256_u *)(v3 + 16) = v5;
    }
    return v3;
}

int8_t sub_1453ece40(struct s_1453ed600_1 *a1, void *a2, float a3)
{
    float v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a3 > 1.0f || 0.0f > a3) {
        v1 = as_f32((uint32_t)-(int32_t)!(a3 < 0.0f) & as_u32(f32_min_x86(1.0f, a3)));
    } else {
        v1 = a3;
    }
    v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    local_18 = v2;
    local_28 = v2;
    return sub_1453ed600(a2, a1, (void *)a1 + 48, &local_28, &local_18);
}

int32_t sub_1453eceb0(struct s_1453eceb0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = sub_1453ed040(a1->f0x394_32);
    v2 = sub_144fde440(a1, local_78, (uint8_t)v1);
    v3 = *(uint128_t *)(a3 + 16);
    v4 = *(uint128_t *)local_78;
    v5 = *(uint128_t *)&local_78[16];
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = *(uint32_u *)&local_78[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_88 = v5;
    v14 = *(uint32_u *)local_78;
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = *(uint32_u *)&local_78[4];
    v17 = *(uint32_u *)&local_78[8];
    v18 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v13, v11, v_fadd32x4(v7, v5)), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8))), local_88, 0, 1, 2, 7);
    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v18));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v21 = *(uint128_t *)a3;
    v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v21, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v21, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle64x2(v21, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v21, v13))));
    *(uint128_t *)(a2 + 32) = *(uint128_t *)(a3 + 32);
    return v2;
}
