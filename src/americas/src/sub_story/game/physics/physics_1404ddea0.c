#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/scene/scene_1451f89f0.h"

uint64_t sub_1404ddea0(struct s_1404ddea0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1451f89f0_0 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        sub_140c3e170(a1, a1->f0x10_32, a1->f0x0_64);
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_1451f89f0_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            return sub_1451f89f0(v3, a2);
        }
    }
    return v2;
}
