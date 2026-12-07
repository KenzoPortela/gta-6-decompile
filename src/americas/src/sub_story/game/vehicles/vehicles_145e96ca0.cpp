#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e96ca0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_1421492a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670f070::vf37()
{
    void *v1;
    struct s_145228090_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 5) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_145228090_0 *)local_20;
        if (v2 != NULL) {
            sub_145228090(v2, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x8_64 + 56), 1); return;
        }
    }
    return;
}
