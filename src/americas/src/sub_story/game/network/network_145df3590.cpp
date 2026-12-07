#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df3590.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/task/ai_141867710.h"
#include "americas/src/sub_story/game/network/network_141aeaec0.h"

void class_1465bbd20::sub_145df3590(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_141867760(this, ((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_141aeaf10(((struct s_14031c560_0 *)(this->f0x38_64)), ((uint64_t)(a2)), 1); return;
}
