#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454db10.h"
#include "americas/src/sub_story/game/renderer/renderer_141622030.h"
#include "americas/src/sub_story/game/streaming/streaming_142410e60.h"

uint64_t class_14662a5e0::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_142410e60(((void *)(v1)), a2, local_4);
    }
    return v2;
}
