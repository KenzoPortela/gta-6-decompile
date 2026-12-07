#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c5a760.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c5a880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_142c5a760(struct class_146344fb0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4;
    struct s_142c5a880_0 *v5;
    struct s_142c5a880_0 *v6;

    v1 = a1->f0x9d8_32;
    if (v1 < 1) {
        a1->f0x9d8_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 2424;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        sub_142c5a880(v5);
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            sub_142c5a880(v6);
            sub_144e510e0(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        }
        *(uint64_u *)v4 = 0;
        v3 = a1->f0x9d8_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x9d8_32 = 0;
    return;
}
