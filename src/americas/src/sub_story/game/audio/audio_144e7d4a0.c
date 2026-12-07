#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7d4a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144e7d4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void *class_1462e6510__vf69(struct class_1462e6510 *self, void *a2)
{
    uint64_t v1;

    v1 = sub_144f2b2d0(self->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        class_1462e68f0__vf69((struct class_1462e68f0 *)self, a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 64);
    }
    return a2;
}
