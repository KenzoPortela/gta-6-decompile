#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5cb0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

void sub_1422a5cb0(uint64_t a1, struct s_1422a5cb0_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a2)) + 448)));
    v1 = a2->f0x1c8_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a2->f0x1c8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor();
    return;
}
