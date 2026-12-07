#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b165d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c6b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_145b165d0(struct s_145b165d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145b165d0_33 *v3;
    struct s_145b165d0_34 *v4;
    struct s_145b165d0_35 *v5;

    v1 = a1->f0x48_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL || (v3->f0x154_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_145b165d0_34 *)v3->f0x48_64;
    if (v4 != NULL && v4->f0x30_8 == 3) {
        v5 = (struct s_145b165d0_35 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, v4);
        if (v5 != NULL) {
            sub_145b16650(v5->f0x20_64, a1); return;
        }
    }
    return;
}

void sub_145b16650(struct s_145b16650_0 *a1, struct s_145b16650_1 *a2)
{
    uint64_t v1, v11;
    void *v2, *v3;
    float v4, v5, v6, v8;
    uint128_t v7, v9, v10;
    uint32_t local_5c;

    v1 = sub_1413adb80(a2->f0x48_64, 0);
    local_5c = v1;
    if ((uint32_t)v1 == 6) {
        return;
    }
    v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 24;
    v3 = v2 + 392;
    v4 = *(float_u *)v3;
    v5 = *(float_u *)(v2 + 396);
    v6 = v4 - a2->f0x14_f32;
    v7 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v5, v6));
    v8 = 1.0f / v5;
    if (v5 > 0.0f) {
        v9 = insert128(v7, as_u32(f32_fma(-v8, as_f32((uint32_t)v7), 1.0f)), 0, 32);
    } else {
        v9 = 0x3f800000;
    }
    if (!(v4 > 0.0f) || !(1e-6f > f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)))) {
        a2->f0xd_8 = a2->f0xd_8 & 0xdf;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), insert128(0x3f800000, as_u32(f32_fma(-v4, v8, 1.0f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = sub_145b16790((uint32_t)v1);
        *(uint8_t *)(v2 + 400) = (uint8_t)sub_145b167a0(a1->f0xd20_64, (uint32_t)v11, &local_5c, v9, (uint32_t)v10);
    } else {
        a2->f0xd_8 = a2->f0xd_8 | 0x20;
    }
    if (f32_lessgreater(v4, as_f32((uint32_t)v7)) || f32_unordered(v4, as_f32((uint32_t)v7))) {
        *(uint32_u *)v3 = v7;
    }
    return;
}

int32_t sub_145b16790(uint32_t a1)
{
    return *(uint32_u *)(g_1466e5448 + ((uint64_t)a1 << 2));
}

int8_t sub_145b167a0(struct s_145b167a0_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    float v1;
    struct s_145b167a0_32 *v2;
    uint32_t v3, v7, v9;
    void *v4, *v5;
    uint64_t v6, v8;

    v1 = as_f32(a5);
    if (sub_1450a16e0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_145b167a0_32 *)sub_140997150(a2, a1, 0x2e9e5ef8);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x54_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x58_64;
    v5 = v4;
    v6 = v3;
    do {
        if (!(a4 >= *(float_u *)(v5 + 4))) goto continue_145b16801;
        if (!(*(float_u *)(v5 + 8) >= a4)) goto continue_145b16801;
        v7 = *(uint32_u *)v5;
        v8 = v3;
        for (;;) {
            if (!(v1 >= *(float_u *)(v4 + 4))) goto continue_b10;
            if (*(float_u *)(v4 + 8) >= v1) {
                v9 = *(uint32_u *)v4;
                break;
            }
        continue_b10:
            if (v8 == 1) {
                v9 = 0;
                break;
            }
            v4 = v4 + 12;
            v8 = v8 - 1;
        }
        if (*(uint32_u *)a3 != 1 || v7 == 0 || v9 == v7) {
            return 0;
        }
        sub_141d4c6b0(a1, v7);
        return 1;
    continue_145b16801:
        v5 = v5 + 12;
        v6 = v6 - 1;
    } while (v6 != 0);
    return 0;
}
