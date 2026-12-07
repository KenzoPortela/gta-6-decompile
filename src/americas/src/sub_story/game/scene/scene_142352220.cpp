#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142352220.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142352220(struct s_142352220_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_142307a80(((struct class_1461a9480 *)(a1)));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 2744)));
    v1 = a1->f0xac0_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0xac0_64 = 0;
    sub_1423b3340(((struct class_1461c5770 *)(((char *)((void *)a1)) + 128)));
    ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor();
    return;
}
