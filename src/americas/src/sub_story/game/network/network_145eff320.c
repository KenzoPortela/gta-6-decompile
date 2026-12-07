#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff320.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145eff320(struct class_14655d1a0 *a1, struct s_145eff320_1 *a2)
{
    bool v1;
    struct class_14655d070 *v2;
    struct s_145eff320_33 *v3;
    void *v4;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16) == 0x707879c1c878e24f;
    if (v1) {
        v2 = (struct class_14655d070 *)sub_144f97130(72);
        v2->vt = (void *)&g_14655d070;
        sub_1408fa010(v2, "UNNAMED_CHARACTER");
        a1->f0x28_64 = (uint64_t)v2;
        v3 = (struct s_145eff320_33 *)a2->f0x8_64;
        if ((v3->f0x14_8 & 4) != 0) {
            v4 = (void *)v3->f0x28_64;
        } else {
            v4 = (void *)v3 + 40;
        }
        sub_1408fa010(v2, v4);
    }
    return v1;
}
