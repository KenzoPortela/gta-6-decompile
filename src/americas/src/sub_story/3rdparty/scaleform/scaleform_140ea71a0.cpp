#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

int8_t class_1466482b0::vf1()
{
    return sub_140ea7210(this->f0x18_32);
}

uint64_t sub_140ea71b0(struct class_1466412a0 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    return sub_140ea71e0(&local_18);
}

int8_t class_146641320::vf1()
{
    return sub_140ea72c0(((char *)((void *)this)) + 32);
}

uint64_t sub_140ea71e0(void *a1)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}

int8_t sub_140ea7210(uint128_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3;

    v1 = sub_140ea7270(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (uint32_t)a1;
        v2 = (~v_fcmp_olt32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

int8_t sub_140ea7270(uint128_t a1)
{
    return 9.424778f > as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

uint64_t class_1466413b0::vf1()
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_140ea7490(&local_18);
}

int8_t class_1466412f0::vf1()
{
    return sub_140ea74e0(((char *)((void *)this)) + 32);
}

int8_t sub_140ea72c0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    uint8_t v11, v17, v18;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v6 = *(uint128_t *)(((char *)(a1)) + 16), v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v10 = rsqrtps(v9), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)), 0)) {
        v11 = 0;
    } else {
        v12 = *(uint128_t *)(((char *)(a1)) + 32);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
        v11 = v17;
    }
    local_28 = *(uint128_t *)(((char *)(a1)) + 48);
    v18 = (uint8_t)sub_140ea73f0(&local_28) & v11;
    return v18;
}

int8_t sub_140ea73f0(void *a1)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    uint32_t v4;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    if ((uint8_t)sub_140ea7490(&local_18) != 0) {
        sub_1452dbab0();
        v1 = *(uint128_t *)a1;
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        v4 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v3) & v_fcmp_ole32x4(v3, *(uint128_u *)&g_1498c1390));
        if ((~(uint8_t)v4 & 7) == 0) {
            v5 = v_fadd32x4(v3, u128(0xc8800000c6a8c000, 0xc8800000c8800000));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 1e-12f;
        }
    }
    return 0;
}

uint64_t sub_140ea7490(void *a1)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
}

int8_t sub_140ea74e0(void *a1)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(a1)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
    }
    v2 = (uint8_t)sub_14123ece0(((char *)(a1)) + 48) & v1;
    return v2;
}
