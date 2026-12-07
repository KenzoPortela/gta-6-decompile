#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cade0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/script/script_1409cb130.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"

void sub_1409cade0(void)
{
    uint128_t v1, v2, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    uint64_t v3, v16, v17;
    uint32_t v4, v19, v20;
    uint16_t v8;
    void *v15, *v18, *v21;

    v1 = sub_1409cb0f0();
    v2 = sub_1409cb1a0();
    *(float_u *)&g_147c84488 = *(float_u *)&g_14a91d330 * 1000.0f;
    v3 = sub_1409cb0c0();
    v4 = *(uint32_u *)&g_14a91d334;
    v5 = *(uint128_u *)&g_14a91d338;
    *(uint32_u *)&g_147c8448c = v3;
    v6 = *(uint128_u *)&g_14a91d344;
    v7 = *(uint128_u *)&g_14a91d348;
    v8 = *(uint16_u *)&g_14a91d328;
    v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)*(uint32_u *)&g_14a91d34c, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14a91d360, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a91d374, 0, 1, 2, 4);
    *(uint32_u *)&g_147c84490 = v4;
    v10 = v_fdiv32x4(u128(0x4120000041200000, 0x4120000041200000), v9);
    v11 = (uint32_t)v1;
    v12 = (uint32_t)v2;
    v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)*(uint32_u *)&g_14a91d358, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14a91d36c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a91d380, 0, 1, 2, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)*(uint32_u *)&g_14a91d35c, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14a91d370, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a91d384, 0, 1, 2, 4);
    *(uint128_u *)&g_147c844a8 = v_fmuladd32x4(v_fsub32x4(v_fdiv32x4(u128(0x4120000041200000, 0x4120000041200000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14a91d33c, (uint128_t)*(uint32_u *)&g_14a91d350, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14a91d364, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a91d378, 0, 1, 2, 4)), v10), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
    *(uint128_u *)&g_147c844f8 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v13), v_fsub32x4(v14, v13)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
    if (v8 == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_14a91d320;
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = v15 + v16;
        v19 = *(uint32_u *)(v18 + 12);
        if ((uint32_t)v17 > 3) break;
        switch ((uint64_t)(uint32_t)v17) {
        case 0:
            *(uint32_u *)&g_147c844b8 = v19;
            *(uint32_u *)&g_147c844c8 = *(uint32_u *)(v18 + 16);
            *(uint32_u *)&g_147c844d8 = *(uint32_u *)(v18 + 20);
            v20 = *(uint32_u *)(v18 + 24);
            v21 = (void *)&g_147c844e8;
            goto continue_b9;
        case 1:
            *(uint32_u *)&g_147c844bc = v19;
            *(uint32_u *)&g_147c844cc = *(uint32_u *)(v18 + 16);
            *(uint32_u *)&g_147c844dc = *(uint32_u *)(v18 + 20);
            v21 = (void *)&g_147c844ec;
            break;
        case 2:
            *(uint32_u *)&g_147c844c0 = v19;
            *(uint32_u *)&g_147c844d0 = *(uint32_u *)(v18 + 16);
            *(uint32_u *)&g_147c844e0 = *(uint32_u *)(v18 + 20);
            v21 = (void *)&g_147c844f0;
            break;
        case 3:
            *(uint32_u *)&g_147c844c4 = v19;
            *(uint32_u *)&g_147c844d4 = *(uint32_u *)(v18 + 16);
            *(uint32_u *)&g_147c844e4 = *(uint32_u *)(v18 + 20);
            v21 = (void *)&g_147c844f4;
            break;
        default:
            __unreachable();
        }
        v20 = *(uint32_u *)(v18 + 24);
    continue_b9:
        *(uint32_u *)v21 = v20;
        v17 = v17 + 1;
        if (v17 >= v8) {
            return;
        }
        v16 = v16 + 48;
    }
    __trap("bp");
}

int32_t sub_1409cb0c0(void)
{
    return (*(uint32_u *)&g_14a91d37c << 24) | (*(uint32_u *)&g_14a91d368 << 16) | ((*(uint32_u *)&g_14a91d354 << 8) | *(uint32_u *)&g_14a91d340);
}

uint128_t sub_1409cb0f0(void)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_1409cb130)(  &v1);
    v2 = f32_fma(as_f32((uint32_t)v1), 0.010204081f, -0.020408163f);
    return ~insert128(0x3c272f05, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}
