#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b63f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_1413b63f0(struct s_1450ec120_0 *a1, struct s_1413b63f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1413b6440_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1413b6440_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1413b6440(v1, &local_18);
        }
    }
    return;
}

int32_t sub_1413b6440(struct s_1413b6440_0 *a1, void *a2)
{
    uint128_t v1, v4;
    uint32_t v2, v3, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x90_32;
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        v3 = v2 | 0x80000;
    } else {
        v3 = v2 & 0xfff7ffff;
    }
    v4 = v_fcmp_olt32x4(0, v1);
    if (__builtin_expect(!!(((uint8_t)(v4 >> 32) & 1) != 0), 0)) {
        v5 = v3 | 0x100000;
    } else {
        v5 = v3 & 0xffefffff;
    }
    if (__builtin_expect(!!(((uint8_t)(v4 >> 64) & 1) != 0), 0)) {
        v6 = v5 | 0x800000;
    } else {
        v6 = v5 & 0xff7fffff;
    }
    a1->f0x90_32 = v6;
    return v6;
}
