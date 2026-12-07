#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141479bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

int32_t class_1466fe170::sub_141479bf0()
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint64_t local_1c;
    uint8_t local_14[12];

    v1 = this->f0x18_32;
    v2 = this->f0x20_8;
    v3 = this->f0x8_32;
    local_1c = 0x300000003;
    *(uint32_u *)local_14 = v1;
    *(uint32_u *)&local_14[4] = 0;
    *(uint32_u *)&local_14[8] = v2;
    v4 = sub_144f2a060(local_14, 12, v3);
    this->f0xc_32 = v4;
    return v4;
}
