#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036e740.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/scene/scene_145109ca0.h"

void sub_14036e740(struct s_144ede720_0 *a1, struct s_14036e740_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14036e780_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14036e780_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14036e780(v1, local_c); return;
        }
    }
    return;
}

int8_t sub_14036e780(struct s_14036e780_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145109ca0(a2);
    a1->f0xc1_8 = v1;
    return v1;
}
