#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8df40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/peds/peds_143c8dfc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void class_14653d9f0::sub_143c8df40()
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_14128a220(v2, 0x33b47841, ((uint64_t)(sub_143c8dfc0)), this, ((uint64_t)(&local_9)));
    }
    return;
}
