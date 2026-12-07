#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_14006adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/vfx/vfx_14516ded0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa4d0.h"

void sub_140c8f170(void)
{
    if (*(uint16_u *)&g_14928d7e8 != 0) {
        *(uint16_u *)&g_14928d7e8 = 0;
    }
    sub_140c8f210();
    sub_140c8f290();
    sub_140c8f1a0(); return;
}

void sub_140c8f1a0(void)
{
    struct s_140c8f1a0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab760c8;
    *(uint8_t *)&g_149276e50 = 0;
    if (v1 != NULL && v1->f0xfa_8 <= 6) {
        sub_144faf080(v1, &local_18, 1);
        v2 = local_18;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 25.0f) {
            *(uint8_t *)&g_149276e50 = 1;
        }
    }
    return;
}

void sub_140c8f210(void)
{
    uint128_t v1;
    struct s_140c8f210_32 *v2;
    int32_t v3;
    uint64_t local_30;
    uint128_t local_28;

    if ((uint8_t)sub_144e6bf20() == 0) {
        *(uint32_u *)&g_146c0eff4 = 0xffffffff;
        return;
    }
    if ((uint8_t)sub_1456fa4d0() != 0) {
        sub_144ebabe0(&local_28);
        v1 = local_28;
        local_30 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v1)), 5);
        v2 = (struct s_140c8f210_32 *)sub_1452a1d80(&local_30);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_143b708a0(v2->f0x78_64, v_shuffle64x2(v1, v1, 1, 2));
            if (v3 < 0) {
                return;
            }
            *(uint32_u *)&g_146c0eff4 = v3;
            return;
        }
    }
    *(uint32_u *)&g_146c0eff4 = 0xffffffff;
    return;
}

void sub_140c8f290(void)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v14, v17, v19, v21, v23, v26, v28, v30;
    float v3, v13, v15, v18, v20, v22, v24, v27, v29;
    uint32_t v10, v11, v16, v25;
    uint8_t local_68[16];
    uint8_t local_50[8];

    sub_144ebabe0(local_68);
    v1 = *(uint128_t *)&g_149276e40;
    v2 = *(uint128_t *)local_68;
    v3 = *(float_u *)&local_68[8];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v4 = v_fsub32x4(v1, v2);
        v5 = v_shuffle64x2(v4, v4, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 2.0f) && (v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v1)) ^ v_ftosi_rtz32x4(v_fround_rdn32x4(v2)), v7 = v_umin32x4(v6, u128(0x1f0000001f, 0x1f0000001f)), (v_sext32to64x2((uint64_t)v_eq32x4(v6, v7) ^ (uint64_t)v_eq32x4(v7, v7)) & u128(0x8000000000000000, 0x8000000000000000)) == 0)) {
            return;
        }
    }
    v8 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v2)), 5);
    if ((uint8_t)sub_14516ded0((uint32_t)v8, (uint16_t)(uint32_t)(v8 >> 32)) == 0) {
        return;
    }
    v9 = *(uint128_t *)local_68;
    v10 = (uint32_t)v8 - 1;
    v11 = (uint32_t)(v8 >> 32) - 1;
    *(uint32_u *)&g_149276e30 = 0;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = v11;
    *(uint128_t *)&g_149276e40 = v9;
    v12 = sub_140c8f500(local_50);
    v13 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = (uint32_t)(v8 >> 32);
    *(float_u *)&g_149276e30 = f32_max_x86(v13, v3 - as_f32((uint32_t)v12));
    v14 = sub_140c8f500(local_50);
    v15 = *(float_u *)&g_149276e30;
    v16 = (uint32_t)(v8 >> 32) + 1;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = v16;
    *(float_u *)&g_149276e30 = f32_max_x86(v15, v3 - as_f32((uint32_t)v14));
    v17 = sub_140c8f500(local_50);
    v18 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v8;
    *(uint32_u *)&local_50[4] = v11;
    *(float_u *)&g_149276e30 = f32_max_x86(v18, v3 - as_f32((uint32_t)v17));
    v19 = sub_140c8f500(local_50);
    v20 = *(float_u *)&g_149276e30;
    *(uint64_u *)local_50 = v8;
    *(float_u *)&g_149276e30 = f32_max_x86(v20, v3 - as_f32((uint32_t)v19));
    v21 = sub_140c8f500(local_50);
    v22 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v8;
    *(uint32_u *)&local_50[4] = v16;
    *(float_u *)&g_149276e30 = f32_max_x86(v22, v3 - as_f32((uint32_t)v21));
    v23 = sub_140c8f500(local_50);
    v24 = *(float_u *)&g_149276e30;
    v25 = (uint32_t)v8 + 1;
    *(uint32_u *)local_50 = v25;
    *(uint32_u *)&local_50[4] = v11;
    *(float_u *)&g_149276e30 = f32_max_x86(v24, v3 - as_f32((uint32_t)v23));
    v26 = sub_140c8f500(local_50);
    v27 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v25;
    *(uint32_u *)&local_50[4] = (uint32_t)(v8 >> 32);
    *(float_u *)&g_149276e30 = f32_max_x86(v27, v3 - as_f32((uint32_t)v26));
    v28 = sub_140c8f500(local_50);
    v29 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v25;
    *(uint32_u *)&local_50[4] = v16;
    *(float_u *)&g_149276e30 = f32_max_x86(v29, v3 - as_f32((uint32_t)v28));
    v30 = sub_140c8f500(local_50);
    *(float_u *)&g_149276e30 = f32_max_x86(*(float_u *)&g_149276e30, v3 - as_f32((uint32_t)v30));
    return;
}

float sub_140c8f500(struct s_140c8f500_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21;
    void *v8, *v12, *v15;
    uint128_t v9, v13;
    struct s_140c8f500_32 *v19;

    sub_140004b40(&g_149276e60);
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)&g_149276e80;
    if (v3 == 0) {
        sub_144d9dab0(&g_149276e60);
        return sub_14006adc0();
    }
    v4 = v3 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = *(ptr_u *)&g_149276e88;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != v2) goto continue_140c8f608;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    sub_144d9dab0(&g_149276e60);
                    return sub_14006adc0();
                }
                v19 = *(ptr_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                if (v19 == NULL) {
                    sub_144d9dab0(&g_149276e60);
                    return sub_14006adc0();
                }
                v20 = v19->f0xb8_32;
                sub_144d9dab0(&g_149276e60);
                return as_f32(v20);
            continue_140c8f608:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_149276e60);
    return sub_14006adc0();
}
