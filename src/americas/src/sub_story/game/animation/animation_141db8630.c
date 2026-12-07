#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db8630.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141db8630(struct s_141db8630_0 *a1)
{
    struct s_141db8630_0 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            sub_142c8ae30(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
