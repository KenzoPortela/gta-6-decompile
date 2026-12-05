#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d4fe00.h"
#include "unsorted/140312660.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144e3bfa0.h"

void sub_140d4fe00(void)
{
    void *v1;
    uint64_t v2, v7, v11;
    uint32_t v3, v5;
    int32_t v4, v9;
    struct s_140d4fe00_32 *v6;
    uint128_t v8;
    bool v10;

    if (*(uint16_u *)&g_14a94d9d8 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a94d9d0;
    v2 = 0;
    v3 = 0;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v1 + (v2 << 3));
        if (v6 == NULL) goto continue_b6;
        if ((v6->f0x8a0_8 & 1) == 0) goto continue_b6;
        v7 = VCALL(v6, 4)(v6);
        v1 = *(ptr_u *)&g_14a94d9d0;
        if ((uint8_t)v7 != 0) {
            v8 = v_ftosi_rtz32x4(v_fadd32x4((uint128_t)*(uint64_u *)(sub_144e3bfa0(v6) + 1824), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v9 = (uint32_t)(v8 >> 32) * (uint32_t)v8;
            v10 = v9 > v4;
            v3 = v3 + 1;
            v4 = v10 ? v9 : v4;
            v5 = v10 ? (uint32_t)v2 : v5;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < *(uint16_u *)&g_14a94d9d8);
    if (v3 != 0) {
        v11 = (uint64_t)v5 << 3;
        if ((uint32_t)sub_140d4ff00(*(uint64_u *)(v1 + v11)) != 1) {
            memcpy(&g_14a94da30, sub_144e3bfa0(*(uint64_u *)(*(uint64_u *)&g_14a94d9d0 + v11)), 1840); return;
        }
    }
    return;
}

int32_t sub_140d4ff00(uint64_t a1)
{
    struct s_140d4ff00_32 *v1;
    uint32_t v2, v3, v4, v10;
    uint128_t v5, v6, v7, v8, v12, v15;
    float v9, v11;
    uint64_t v13, v14;

    v1 = (struct s_140d4ff00_32 *)sub_144e3bfa0(a1);
    v2 = v1->f0x71c_32;
    v3 = v1->f0x720_32;
    v4 = v1->f0x724_32;
    v5 = sub_14073d000(v1->f0x718_32);
    v6 = sub_14073cfc0(v2);
    v7 = sub_14073d000(v3);
    v8 = sub_14073cfc0(v4);
    v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v6);
    if (0.0f >= v9) {
        return 1;
    }
    if (as_f32((uint32_t)v6) >= 1.0f) {
        v10 = 1;
    } else if (as_f32((uint32_t)v5) >= 1.0f) {
        v10 = 1;
    } else {
        v11 = as_f32((uint32_t)v7) + as_f32((uint32_t)v5);
        if (0.0f >= v11) {
            v10 = 1;
        } else {
            v12 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, insert128(v7, as_u32(v11), 0, 32), 0, 4, 2, 3), v6, 0, 1, 4, 3), insert128(v8, as_u32(v9), 0, 32), 0, 1, 2, 4);
            v13 = v_truncsats32to16x4(v_fcmp_ole32x4(0, v12));
            v14 = v_truncsats32to16x4(v_fcmp_ole32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v15 = ((uint128_t)v_truncsats16to8x8(((uint128_t)v14 << 64) | v14) << 64) | v_truncsats16to8x8(((uint128_t)v13 << 64) | v13);
            v10 = (uint32_t)((uint8_t)movemask8x16(v_shuffle32x4(v15, v15, 0, 3, 0, 3)) != 255) << 1;
        }
    }
    return v10;
}
