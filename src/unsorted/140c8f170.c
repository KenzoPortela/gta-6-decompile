#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8f170.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140037f30.h"
#include "unsorted/14006adc0.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400ff250.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144faf080.h"
#include "unsorted/14516ded0.h"
#include "unsorted/1452a1d80.h"
#include "unsorted/1456fa4d0.h"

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

uint64_t sub_140c8f290(void)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v12, v15, v17, v20, v22, v24, v26, v29, v31, v33;
    float v3, v16, v18, v21, v23, v25, v27, v30, v32;
    uint32_t v4, v13, v14, v19, v28;
    uint8_t v5;
    uint64_t v11;
    uint8_t local_68[16];
    uint8_t local_50[8];

    sub_144ebabe0(local_68);
    v1 = *(uint128_t *)&g_149276e40;
    v2 = *(uint128_t *)local_68;
    v3 = *(float_u *)&local_68[8];
    v4 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        v6 = v_fsub32x4(v1, v2);
        v7 = v_shuffle64x2(v6, v6, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) > 2.0f) && (v8 = v_ftosi_rtz32x4(v_fround_rdn32x4(v1)) ^ v_ftosi_rtz32x4(v_fround_rdn32x4(v2)), v9 = v_umin32x4(v8, u128(0x1f0000001f, 0x1f0000001f)), (v_sext32to64x2((uint64_t)v_eq32x4(v8, v9) ^ (uint64_t)v_eq32x4(v9, v9)) & u128(0x8000000000000000, 0x8000000000000000)) == 0)) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
    }
    v10 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v2)), 5);
    v11 = sub_14516ded0((uint32_t)v10, (uint16_t)(uint32_t)(v10 >> 32));
    if ((uint8_t)v11 == 0) {
        return v11;
    }
    v12 = *(uint128_t *)local_68;
    v13 = (uint32_t)v10 - 1;
    v14 = (uint32_t)(v10 >> 32) - 1;
    *(uint32_u *)&g_149276e30 = 0;
    *(uint32_u *)local_50 = v13;
    *(uint32_u *)&local_50[4] = v14;
    *(uint128_t *)&g_149276e40 = v12;
    v15 = sub_140c8f500(local_50);
    v16 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v13;
    *(uint32_u *)&local_50[4] = (uint32_t)(v10 >> 32);
    *(float_u *)&g_149276e30 = f32_max_x86(v16, v3 - as_f32((uint32_t)v15));
    v17 = sub_140c8f500(local_50);
    v18 = *(float_u *)&g_149276e30;
    v19 = (uint32_t)(v10 >> 32) + 1;
    *(uint32_u *)local_50 = v13;
    *(uint32_u *)&local_50[4] = v19;
    *(float_u *)&g_149276e30 = f32_max_x86(v18, v3 - as_f32((uint32_t)v17));
    v20 = sub_140c8f500(local_50);
    v21 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = v14;
    *(float_u *)&g_149276e30 = f32_max_x86(v21, v3 - as_f32((uint32_t)v20));
    v22 = sub_140c8f500(local_50);
    v23 = *(float_u *)&g_149276e30;
    *(uint64_u *)local_50 = v10;
    *(float_u *)&g_149276e30 = f32_max_x86(v23, v3 - as_f32((uint32_t)v22));
    v24 = sub_140c8f500(local_50);
    v25 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = v19;
    *(float_u *)&g_149276e30 = f32_max_x86(v25, v3 - as_f32((uint32_t)v24));
    v26 = sub_140c8f500(local_50);
    v27 = *(float_u *)&g_149276e30;
    v28 = (uint32_t)v10 + 1;
    *(uint32_u *)local_50 = v28;
    *(uint32_u *)&local_50[4] = v14;
    *(float_u *)&g_149276e30 = f32_max_x86(v27, v3 - as_f32((uint32_t)v26));
    v29 = sub_140c8f500(local_50);
    v30 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v28;
    *(uint32_u *)&local_50[4] = (uint32_t)(v10 >> 32);
    *(float_u *)&g_149276e30 = f32_max_x86(v30, v3 - as_f32((uint32_t)v29));
    v31 = sub_140c8f500(local_50);
    v32 = *(float_u *)&g_149276e30;
    *(uint32_u *)local_50 = v28;
    *(uint32_u *)&local_50[4] = v19;
    *(float_u *)&g_149276e30 = f32_max_x86(v32, v3 - as_f32((uint32_t)v31));
    v33 = ((float (*)(FD_ANYARGS))sub_140c8f500)(local_50,   &v11);
    *(float_u *)&g_149276e30 = f32_max_x86(*(float_u *)&g_149276e30, v3 - as_f32((uint32_t)v33));
    return v11;
}

float sub_140c8f500(struct s_140c8f500_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_140c8f500_32 *v17;

    sub_140004b40(&g_149276e60);
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)&g_149276e80;
    if (v3 == 0) {
        sub_144d9dab0(&g_149276e60);
        return sub_14006adc0();
    }
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149276e88;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v2) goto continue_140c8f608;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(&g_149276e60);
                    return sub_14006adc0();
                }
                v17 = *(ptr_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    sub_144d9dab0(&g_149276e60);
                    return sub_14006adc0();
                }
                v18 = v17->f0xb8_32;
                sub_144d9dab0(&g_149276e60);
                return as_f32(v18);
            continue_140c8f608:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_149276e60);
    return sub_14006adc0();
}
