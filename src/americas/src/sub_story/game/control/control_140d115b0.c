#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d115b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_140d115b0(struct s_140d115b0_0 *a1)
{
    a1->f0x28_32 = (uint32_t)sub_140d115d0(a1);
    return;
}

uint128_t sub_140d115d0(struct s_140d11630_2 *a1)
{
    float v1;
    uint128_t v2;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = 0;
    local_4 = 0;
    if (__builtin_expect(!!((uint32_t)sub_140d11630(&local_8, &local_4, a1) != 0), 0)) {
        v1 = as_f32(local_8) * 0.35f;
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140d11630(void *a1, void *a2, struct s_140d11630_2 *a3)
{
    struct s_140d11630_32 *v1;
    struct s_140d11630_33 *v2;
    uint128_t v3, v4;
    float v5, v6, v8;
    uint64_t v7;
    uint32_t v9;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a1 = 0;
    v1 = (struct s_140d11630_32 *)a3->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_140d11630_33 *)a3->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140d11700)(  &v3);
    *(uint32_u *)a2 = v3;
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3));
    if (!(v5 >= 0.0f)) {
        return 0;
    }
    v6 = v5 * 0.003125f;
    *(uint32_u *)a1 = ~insert128(v4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    v7 = sub_140d11730(a3->f0x10_64, 0);
    v8 = *(float_u *)a2;
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        if (!(v8 > 0.0f)) {
            v9 = 0;
        } else {
            v9 = 1;
        }
    } else if (0.0f > v8) {
        v9 = 2;
    } else {
        v9 = 0;
    }
    return v9;
}

void sub_140d11700(void)
{
    if ((uint8_t)sub_140aff950() == 0) {
        return;
    }
    sub_140aff980(&g_1499fd7f8); return;
}
