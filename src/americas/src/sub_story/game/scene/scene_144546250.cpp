#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546250.h"
#include "americas/src/sub_story/game/animation/animation_140e6cb60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f9a0.h"

uint64_t class_14662c4b0::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240f9a0(((void *)(v1)), a2, local_4);
    }
    return v2;
}
