#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a04740.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb760.h"
#include "americas/src/sub_story/game/audio/audio_141cc3310.h"

uint64_t class_146627e80::vf17(struct s_140d2ac60_1 *a2)
{
    uint64_t v1;

    v1 = sub_141acb760(((struct s_141acb760_0 *)(a2->f0x0_64)));
    if ((uint32_t)v1 != 2 || this->f0x5c3_8 != 0 || a2->f0x0_64 == 0) {
        return v1;
    }
    return ((struct class_146627d10 *)(this))->sub_141cc3310(a2);
}
