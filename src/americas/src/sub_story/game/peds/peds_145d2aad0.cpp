#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2aad0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3630.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805520.h"

uint64_t class_1463ca700::vf31()
{
    uint64_t v1;

    sub_145805520(((struct s_1430c5030_0 *)(((char *)((void *)this)) + 656)));
    v1 = ((uint64_t)(sub_144eda700(*(uint32_u *)(this->f0x10_64 + 156))));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 18) & 0x40) != 0) {
            *(uint8_t *)(v1 + 0xfa88) = 0;
        }
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}
