#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5350.h"
#include "americas/src/sub_story/game/animation/animation_141d56cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1eed0.h"

void sub_145b1ee80(struct s_145b1ee80_0 *a1)
{
    uint64_t local_20;

    sub_145b1eed0(a1);
    sub_141d56cd0(a1);
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}
