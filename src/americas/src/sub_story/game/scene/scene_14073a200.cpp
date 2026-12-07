#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"

uint64_t class_1461ab1b0::vf8()
{
    return sub_14073a220(((struct class_14659e760 *)(this->f0xf8_64)), ((void *)(this->f0x100_64)));
}

uint64_t sub_14073a220(struct s_14073a220_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    return sub_145055cd0(((void *)(a1->f0x8_64)), a2);
}
