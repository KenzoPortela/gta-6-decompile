#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"

void sub_1400f7440(struct s_1400f7440_0 *a1, struct s_144edd980_0 *a2, uint8_t a3)
{
    uint8_t local_58[56];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_8();
    if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_58))) != 0) {
        a1->f0x14_32 = (a1->f0x14_32 & 0xffffffdf) | ((uint32_t)a3 << 5);
    }
    return;
}
