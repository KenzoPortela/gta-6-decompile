#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ab8260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_1411a0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0da0.h"
#include "americas/src/sub_story/game/network/network_141fbbb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"

uint64_t sub_144ab8260(void)
{
    return sub_144ab8270();
}

uint64_t sub_144ab8270(void)
{
    struct s_14266ea20_1 *v1;
    void *v2;
    uint8_t local_50[56];

    v1 = (struct s_14266ea20_1 *)sub_1419b0da0();
    ((struct class_146309680 *)((struct class_146309680 *)local_50))->ctor(v1);
    v2 = (void *)sub_140a54d90();
    sub_14266ea20(0x5b7e886d, v1);
    return sub_140d3b910(v2, local_50);
}
