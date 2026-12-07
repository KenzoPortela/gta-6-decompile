#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412e6560.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"

void sub_1412e6560(struct s_144ede720_0 *a1, struct s_1412e6560_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1412e65a0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1412e65a0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1412e65a0(v1, local_c); return;
        }
    }
    return;
}

uint64_t sub_1412e65a0(struct s_1412e65a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    float v2, v7;
    bool v3;
    void *v4, *v8;
    struct s_1412e65a0_32 *v5;
    uint32_t v6;
    uint128_t v9, v10;

    v1 = sub_1412e6690(a2);
    if (__builtin_expect(!!(a1->f0x65c_32 == (uint32_t)v1), 1)) {
        return v1;
    }
    v2 = a1->f0x664_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        return v1;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = (struct s_1412e65a0_32 *)VTCALL(v4, 1)(a1, v4);
    v6 = v1;
    if (__builtin_expect(!!((uint8_t)(uint64_t)v5 != 0), 0)) {
        v5 = (struct s_1412e65a0_32 *)sub_144ee2e80(a1->f0x10_64, a1->f0x18_64, 7);
        if (v5 != NULL) {
            v7 = v5->f0x5c_f32;
            if (v7 != 1.0f && v7 != 0.0f && (v5->f0x50_8 != 0 || v5->f0x51_8 == 1)) {
                v8 = (void *)v5 + 64;
                v9 = ((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(v8, v7,   &v5);
            } else {
                v9 = (uint128_t)as_u32(v7);
            }
            if (as_f32((uint32_t)v9) > 0.0f) {
                v10 = *(uint128_t *)((void *)a1 + 1392);
                *(uint128_t *)((void *)a1 + 1520) = *(uint128_t *)((void *)a1 + 1344);
                *(uint128_t *)((void *)a1 + 1536) = v10;
                v6 = a1->f0x65c_32;
            }
        }
    }
    a1->f0x65c_32 = v1;
    a1->f0x610_32 = v6;
    a1->f0x664_32 = 0;
    return (uint64_t)v5;
}

uint64_t sub_1412e6690(int32_t a1)
{
    if (a1 <= 501289386) {
        if (a1 == -455129387) {
            return 0;
        }
        if (a1 == -1439997029) {
            return 3;
        }
        if (a1 != -26230764) {
            return (uint64_t)(a1 == 916082243) * 5;
        }
        return 1;
    }
    if (__builtin_expect(!!(a1 == 1788823072), 1)) {
        return 2;
    }
    if (a1 != 501289387) {
        return (uint64_t)(a1 == 916082243) * 5;
    }
    return 4;
}
