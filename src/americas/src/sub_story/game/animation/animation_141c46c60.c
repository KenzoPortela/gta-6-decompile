#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c46c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/system/system_141511190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c46c60(struct class_1461da2d0 *a1)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a1 + 440;
    sub_140004b40(v1);
    if ((int32_t)a1->f0xd0_32 > 0) {
        v2 = a1->vt->vf17(a1);
        if (a1->f0xc8_64 == 0) {
            v3 = sub_141c46cf0(a1);
            if (as_f64((uint64_t)v3) - a1->f0x80_f64 > as_f64((uint64_t)v2)) {
                a1->f0xc8_64 = sub_141511340(*(uint64_u *)&g_14ab5cdf8 + 2584, a1, a1->f0xd0_32);
            }
        }
    }
    sub_144d9dab0(v1); return;
}

double sub_141c46cf0(struct class_1461da2d0 *a1)
{
    uint128_t v1, v2;
    double v3;

    v1 = sub_140e0f8e0(*(uint32_u *)(a1->f0xa8_64 + 12), a1->f0x3d0_64);
    v2 = sub_140e0fe70(a1);
    v3 = as_f64((uint64_t)v2) + as_f64((uint64_t)v1) - as_f64((uint64_t)sub_140e0fad0(a1));
    return v3;
}
