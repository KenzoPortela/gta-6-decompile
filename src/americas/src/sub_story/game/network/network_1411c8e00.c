#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c8e00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/scene/scene_145109ca0.h"

void sub_1411c8e00(struct s_144ede720_0 *a1, struct s_1411c8e00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1411c8e40_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1411c8e40_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0), 0)) {
            sub_1411c8e40(v1, local_c); return;
        }
    }
    return;
}

int8_t sub_1411c8e40(struct s_1411c8e40_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145109ca0(a2);
    a1->f0x117_8 = v1;
    return v1;
}
