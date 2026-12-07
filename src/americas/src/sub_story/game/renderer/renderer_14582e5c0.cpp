#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e5c0.h"
#include "americas/src/sub_story/game/audio/audio_141ada450.h"
#include "americas/src/sub_story/game/animation/animation_141ada480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e8400 *class_1465e8400::vf1()
{
    struct class_1465e8400 *v1;

    v1 = (struct class_1465e8400 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e8400 *)(v1))->ctor();
    }
    sub_141ada480(this, v1);
    *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)((void *)this + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
