#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340880.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/audio/audio_145598c90.h"

int32_t sub_140340880(struct s_140340880_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
    v2 = v1 - 3;
    if (v2 < 0xfffffffc) {
        v3 = v2;
    } else {
        v3 = sub_145598c90(a1);
    }
    v4 = atomic_add32((uint64_t)&a1->f0x28_32, 0xffffffff);
    return v3;
}
