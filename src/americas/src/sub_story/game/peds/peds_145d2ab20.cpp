#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2ab20.h"
#include "americas/src/sub_story/game/audio/audio_141cd3630.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void *class_1463ca700::vf33()
{
    void *v1;

    v1 = (void *)sub_144eda700(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((*(uint8_t *)(((char *)(v1)) + 18) & 0x40) != 0) {
            *(uint8_t *)(((char *)(v1)) + 0xfa88) = 0;
        }
    }
    return v1;
}
