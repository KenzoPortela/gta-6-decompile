#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e089f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/audio/audio_1458222b0.h"

void class_1465d5920__vf5(uint64_t a1, struct s_145e089f0_1 *a2)
{
    struct s_145e089f0_33 *v1;
    struct s_145e089f0_34 *v2;
    void *v3;
    uint64_t v4, v5;
    struct s_141b7a040_0 *v6;
    uint32_t local_1c;

    v1 = (struct s_145e089f0_33 *)sub_144e6ea00(a2->f0x20_64, 0);
    if (v1 == NULL) {
        class_14647d050__vf5((struct class_14647d050 *)__noarg, a2);
        return;
    }
    v2 = (struct s_145e089f0_34 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    if (v2 == NULL) {
        class_14647d050__vf5((struct class_14647d050 *)__noarg, a2);
        return;
    }
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        class_14647d050__vf5((struct class_14647d050 *)__noarg, a2);
        return;
    }
    v4 = sub_144e6ea40(v1->f0x9c_32);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140066b50(sub_144e6e9f0(v4), 0x3f2ed98ed);
    }
    if ((uint8_t)sub_1458222f0(v3, (uint8_t)v5, &local_1c) != 0) {
        v6 = (struct s_141b7a040_0 *)sub_144d9f7c0(v1->f0x9c_32);
        sub_141b7a040(v6, local_1c);
    }
    class_14647d050__vf5((struct class_14647d050 *)__noarg, a2);
    return;
}
