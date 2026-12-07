#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5e10.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_146310470 *sub_1422a5e10(struct s_1422a5e10_0 *a1, uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)a1)) - 24));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 424)));
    v2 = a1->f0x1b0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    a1->f0x1b0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    return v1;
}
