#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208f180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"

int32_t sub_14208f180(struct s_14208f180_0 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint64_t v2, v3;
    struct s_14208f180_32 *v4;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x98_64 + (v3 << 3) - 8);
            if ((uint8_t)sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_144fbcfc0(v4->f0x220_32, v4->f0x290_64, 0) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v1);
            if (v3 != (uint64_t)v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
