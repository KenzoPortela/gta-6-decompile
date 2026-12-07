#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14131faa0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_14131faa0(struct s_14131faa0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_14131faa0_34 *v3;

    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 218) == 0) {
        v1 = 0;
    } else {
        v2 = ((uint128_t (*)(FD_ANYARGS))sub_14131faf0)(a1, 218);
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16);
        v1 = v3->f0x388_f32 > as_f32((uint32_t)v2);
    }
    return v1;
}

uint128_t sub_14131faf0(struct s_14131fb50_0 *a1)
{
    struct s_14131faf0_32 *v1;
    uint128_t v2, v3;
    float v4;

    v1 = (struct s_14131faf0_32 *)sub_1407df9d0(0x5388c556);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14131fb50)(a1,   &v3);
        v4 = v1->f0x10_f32;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v2;
}

__regs_t sub_14131fb50(struct s_14131fb50_0 *a1)
{
    struct s_145026220_0 *rax;
    void *v1, *v4;
    uint128_t v2, v5, v7, v8, v9, v10, v11;
    uint64_t v3;
    v256_t v6;
    float v12, v13;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (void *)a1->f0x340_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        rax = (struct s_145026220_0 *)VCALL(v1, 21)(v1);
        if (rax == NULL) {
            v2 = 0;
        } else {
            v3 = sub_1405fb4b0(a1->f0x340_64, 0xb0060cca);
            if ((uint32_t)v3 == -1) {
                v2 = 0;
                rax = (struct s_145026220_0 *)v3;
            } else {
                *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                sub_145026220(rax, (uint32_t)v3, local_68);
                v4 = (void *)a1->f0x340_64;
                v5 = *(uint128_t *)&local_68[48];
                v6 = *(v256_u *)(v4 + 64);
                *(v256_u *)&local_a8[16] = *(v256_u *)(v4 + 80);
                *(v256_u *)local_a8 = v6;
                v7 = *(uint128_t *)(v4 + 112);
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                rax = (struct s_145026220_0 *)((uint64_t (*)(FD_ANYARGS))sub_145050780)(a1, local_a8, &local_b8);
                v9 = v_fsub32x4(local_b8, v5);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
            }
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}
