#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ff5440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_1463c4720::vf31()
{
    struct s_141ff5440_32 *v1;
    void *v2;
    uint128_t local_38;
    uint8_t local_28[24];

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    v1 = (struct s_141ff5440_32 *)this->f0x10_64;
    v2 = (void *)sub_1411b34c0(v1->f0x9c_32);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_1408d0610(v2, local_28);
    return v2;
}
