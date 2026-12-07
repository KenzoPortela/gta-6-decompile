#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140194b00.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825f00.h"
#include "americas/src/sub_story/game/vfx/vfx_1408260b0.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

int8_t sub_140825a90(uint64_t a1)
{
    int32_t v1, v21;
    struct s_140825a90_32 *v2;
    uint64_t v3, v4, v10, v11, v17;
    struct s_140825a90_33 *v5;
    uint32_t v6, v16, v20;
    int64_t v7, v8, v9;
    struct s_140825d20_0 *v12;
    struct s_140825d20_0 *v13;
    float v14, v15, v18, v19;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[44];

    *(uint64_u *)local_d8 = a1;
    *(uint64_u *)&local_d8[8] = 0xffffffff;
    *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_d8[40] = 0x38e3200c;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_d8)));
    v1 = *(uint32_u *)&local_d8[8];
    if (__builtin_expect(!!(v1 < *(int32_u *)&local_d8[16]), 1)) {
        return 0;
    }
    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_d8));
    if (v1 >= (int32_t)(v2->f0x1c_32 & 0x7fffffff)) {
        return 0;
    }
    for (;;) {
        v3 = v2->f0x20_64;
        if (v3 == 1 || v3 == 0xffffffffffffffe0 - (uint64_t)v2) break;
        v4 = 0;
        do {
            v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_d8));
            v6 = *(uint32_u *)(g_1463cbff4 + v4);
            v7 = (int32_t)(*(uint32_u *)&local_d8[12] + *(uint32_u *)&local_d8[8]);
            v8 = v5->f0x1c_32 & 0x7fffffff;
            v9 = v7 / v8;
            if ((int32_t)v9 != v9) __trap("de");
            v10 = v5->f0x20_64;
            v11 = sub_144d9e2f0(((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v7 % v8) * 80 + (v10 != 1 ? v10 + (uint64_t)v5 + 32 : 0))), v6);
            if (v11 == 0) goto continue_b11;
            sub_144debac0(&local_e0, ((void *)(v11)));
            if ((uint8_t)sub_140825de0(((struct s_140014c60_34 *)(local_e0))) == 0) goto continue_b11;
            v12 = (struct s_140825d20_0 *)local_e0;
            if ((uint32_t)sub_140825d20(v12) <= 1) goto continue_b11;
            local_e4 = 0x7f7fffff;
            local_e8 = 0x7f7fffff;
            sub_140825d60(v12, &local_e4, 0);
            v13 = (struct s_140825d20_0 *)local_e0;
            if ((uint32_t)sub_140825d20(v13) < 2) goto continue_b11;
            v14 = as_f32(local_e4);
            v15 = f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14));
            v16 = 1;
            for (;;) {
                v17 = sub_140825d60(v13, &local_e8, v16);
                v18 = as_f32(local_e8);
                v19 = v14 - v18;
                if (!(0.001f * f32_max_x86(v15, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18)) >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
                    return 1;
                }
                v13 = (struct s_140825d20_0 *)local_e0;
                v20 = v16 + 1;
                if (v20 < (uint32_t)sub_140825d20(v13)) {
                    v16 = v20;
                } else {
                    break;
                }
            }
        continue_b11:
            v4 = v4 + 4;
        } while (v4 != 12);
        sub_14549f490(((struct s_14549f490_0 *)(local_d8)));
        v21 = *(uint32_u *)&local_d8[8];
        if (v21 < *(int32_u *)&local_d8[16]) break;
        v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_d8));
        if (v21 >= (int32_t)(v2->f0x1c_32 & 0x7fffffff)) break;
    }
    return 0;
}

int32_t sub_140825d20(struct s_140825d20_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if ((uint8_t)sub_144d9db40(a1) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0x18_64;
        if (v2 == 1) {
            v1 = 0xffffffff;
        } else {
            v3 = v2 + (uint64_t)a1;
            v4 = (void *)(v3 + 24);
            if (v3 == -24) {
                v1 = 0xffffffff;
            } else {
                v1 = *(uint32_u *)(((char *)(v4)) + *(uint64_u *)(v3 + 56) + 32);
            }
        }
    }
    return v1;
}

uint64_t sub_140825d60(struct s_140825d60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;
    uint128_t v7;
    uint32_t v8;

    v1 = sub_144d9db40(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return v1;
    }
    v2 = v1 + (uint64_t)a1;
    v3 = (void *)(v2 + 24);
    if (v2 == -24) {
        return v1;
    }
    v4 = *(uint64_u *)(v2 + 56);
    v5 = v4 + (uint64_t)v3 + 32;
    v6 = v4 != 1 ? v5 : 0;
    if (*(uint8_t *)(v6 + 5) != 0) {
        v7 = ((float (*)(FD_ANYARGS))sub_1401b4bc0)(v3, a3,   &v1);
    } else {
        v8 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v6 + 4) << 3));
        v1 = a3;
        v7 = *(uint32_u *)((-v8 & (uint32_t)(v8 + ((uint64_t)*(uint32_u *)v5 << 2) + 7)) + v6 + (v1 << 2));
    }
    *(uint32_u *)a2 = v7;
    return v1;
}

int32_t sub_140825de0(struct s_140825de0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v7, v8;
    void *v3, *v6;
    uint8_t v9;
    uint8_t local_78[32];
    uint64_t local_58;
    uint8_t local_40[16];

    if (__builtin_expect(!!((uint8_t)sub_144d9db40(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_64;
        v3 = (void *)(v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24);
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)&local_58))->ctor_2(((struct class_1465a2bb0 *)(v3)));
        local_58 = (uint64_t)&g_1465a2830;
        *(uint64_u *)&local_40[8] = 1;
        *(uint64_u *)local_40 = 0;
        v4 = *(uint32_u *)(((char *)(v3)) + 28);
        v5 = *(uint64_u *)(((char *)(v3)) + 32);
        v6 = (void *)(v5 == 1 ? 0 : v5 + (uint64_t)v3 + 32);
        sub_140825f00(((struct s_140194bd0_0 *)(local_40)), v4);
        v7 = *(uint64_u *)&local_40[8];
        v8 = v7 == 1 ? 0 : v7 + (uint64_t)&local_58 + 32;
        if (v4 != 16) {
            memcpy(((void *)(v8)), v6, v4);
        } else {
            *(uint128_u *)v8 = *(uint128_u *)v6;
        }
        *(uint32_u *)&local_40[4] = v4;
        v9 = *(uint8_t *)(local_78 + *(uint64_u *)&local_40[8] + 68);
        local_58 = (uint64_t)&g_1465a2830;
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v9 == 0);
        sub_1408260b0(((struct s_140194bd0_0 *)(local_40)));
        sub_140d017b0(((struct s_140194bd0_0 *)(local_40)));
    }
    return v1;
}
