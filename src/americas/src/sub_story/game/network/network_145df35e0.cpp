#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df35e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

void class_1465bbc30::sub_145df35e0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_141b07f20(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_141b07f80(((struct s_14031c560_0 *)(this->f0x38_64)), ((uint64_t)(a2)), 1); return;
}
