#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144549bd0.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/streaming/streaming_142410870.h"

uint64_t class_14662b950::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_142410870(((void *)(v1)), a2, local_4);
    }
    return v2;
}
