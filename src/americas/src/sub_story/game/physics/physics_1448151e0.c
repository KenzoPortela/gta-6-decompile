#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448151e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_14528f1a0.h"

void sub_1448151e0(struct s_1448151e0_0 *a1, uint128_t a2)
{
    int16_t v1;
    struct s_1448151e0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x128_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1448151e0_32 *)a1->f0x120_64;
    v3 = v1;
    for (;;) {
        if (v2->f0x20_32 == 0 && v2->f0x24_32 != 0) break;
        if (v3 == 1) {
            return;
        }
        v2 = (void *)v2 + 56;
        v3 = v3 - 1;
    }
    sub_14528f1e0(v2->f0x10_64, 0, a2, a1->f0x54_8 & 1); return;
}

void sub_144815230(struct s_144815230_0 *a1, uint128_t a2)
{
    uint32_t v1;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1)   == 0) {
        return;
    }
    v1 = a1->f0x58_32;
    if (v1 == 1) {
        VCALL(a1, 10)(a1, 0, a2, 0); return;
    }
    if (v1 == 2) {
        sub_1448151e0(a1, a2); return;
    }
    return;
}

uint128_t sub_1448152b0(struct s_1448152b0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;
    void *v3;
    float v4;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1)   == 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144815230)(a1, a2,   &v2);
        v3 = (void *)VCALL(a1, 37)(a1, 0);
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
        v1 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(v2, as_u32(as_f32((uint32_t)v2) / v4), 0, 32);
    }
    return v1;
}
