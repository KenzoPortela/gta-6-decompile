#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e2d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/audio/audio_144cbe680.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbe880.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

uint64_t class_1467212b0::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_14179e370_1 *a4)
{
    uint64_t v1, v4;
    bool v2;
    int32_t v3;
    uint8_t local_18;
    uint32_t local_10;

    if (a3 == 5) {
        return sub_14179e370(this, a4);
    }
    v1 = a3;
    if (__builtin_expect(!!((uint32_t)(v1 - 3) > 1), 0)) {
        if (__builtin_expect(!!((uint32_t)(v1 - 1) > 1), 0)) {
            if (a3 != 0) {
                return (uint64_t)a4;
            }
            return sub_144cbe680(this, a2, a4);
        }
        v2 = a3 != 1;
        v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v2 << 2) + 336);
        local_18 = 1;
        local_10 = v3;
        v4 = (uint32_t)v2 | 6;
    } else {
        local_10 = 0x3f800000;
        local_18 = 0;
        v4 = (uint32_t)(a3 == 3) ^ 3;
    }
    a4 = (struct s_14179e370_1 *)sub_144cbe880(this, a2, a4, v4, local_18, local_10);
    return (uint64_t)a4;
}

int32_t sub_14179e370(struct class_1467212b0 *a1, struct s_14179e370_1 *a2)
{
    float v1;
    uint128_t v2;

    a2->f0x58_32 = 0;
    v1 = a1->f0x1c4_f32;
    a2->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    a2->f0x68_32 = 1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 384);
    a2->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v2;
    return 1;
}
