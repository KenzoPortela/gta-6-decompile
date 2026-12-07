#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8c2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/animation/animation_1420e5bb0.h"
#include "americas/src/sub_story/game/animation/animation_1431b25e0.h"
#include "americas/src/sub_story/game/physics/physics_144c8c200.h"
#include "americas/src/sub_story/game/physics/physics_144c8c3a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1466ff730::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144c8c2c0_34 *v2;
    struct s_144c8c2c0_32 *v3;
    uint32_t v4;

    if (a3 != 1) {
        return;
    }
    v1 = sub_144c8c350(*(uint32_u *)(this->f0x8_64 + 64), a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144c8c2c0_34 *)sub_144c8c3a0(((struct class_1463cd890 *)(this)));
    if (v2 != NULL) {
        if (v2->f0x234_32 == 0) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v2->f0x238_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v2->f0x234_32 = 1;
            return;
        }
        return;
    }
    return;
}

void class_1466ff730::vf42(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_1431b25e0_0 *v1;

    if (a3 == 0) {
        if (sub_144c8c350(*(uint32_u *)(this->f0x8_64 + 64), a2) != 0) {
            v1 = (struct s_1431b25e0_0 *)sub_144c8c3a0(((struct class_1463cd890 *)(this)));
            if (v1 != NULL) {
                sub_1431b25e0(v1); return;
            }
        }
    }
    return;
}

uint64_t sub_144c8c350(uint32_t a1, struct s_140240750_0 *a2)
{
    struct s_144c8c350_32 *v1;
    uint64_t local_10;

    sub_140240750(a2, &local_10, a1, 1, 0);
    v1 = (struct s_144c8c350_32 *)local_10;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
            return ((uint64_t)(sub_1450fb340(v1->f0x110_32)));
        }
    }
    return 0;
}
