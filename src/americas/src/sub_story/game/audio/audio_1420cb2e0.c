#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cb2e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1420cb240.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f1b390.h"

uint64_t class_1465eab90__vf1(struct class_1465eab90 *self, struct s_1420cb2e0_1 *a2)
{
    struct s_144f1aa50_2 *v1;
    struct s_144f1aa50_0 *v2, *v5;
    uint64_t v3, v6;
    struct s_144f1aa50_2 *v4;

    v1 = (struct s_144f1aa50_2 *)self->f0x20_64;
    v2 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == NULL) {
        ((fn_t)v3)(2, v1);
    } else if (v3 != (uint64_t)sub_144f1b390) {
        ((fn_t)v3)(v2, 2, v1);
    } else {
        sub_144f1aa50(v2, 2, v1);
    }
    v4 = (struct s_144f1aa50_2 *)self->f0x18_64;
    v5 = (struct s_144f1aa50_0 *)a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == NULL) {
        return ((fn_t)v6)(5, v4);
    }
    if (v6 != (uint64_t)sub_144f1b390) {
        return ((fn_t)v6)(v5, 5, v4);
    }
    return sub_144f1aa50(v5, 5, v4);
}
