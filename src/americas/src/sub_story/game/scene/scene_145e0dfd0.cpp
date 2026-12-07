#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e0dfd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145e0dfd0(struct s_145e0dfd0_0 *a1, struct class_1465e7ee8 *a2)
{
    struct class_1465e7ee8 *v1;

    v1 = (struct class_1465e7ee8 *)sub_144f97130(16);
    ((struct class_1465e7ee8 *)(v1))->ctor();
    v1->f0x8_32 = a2->f0x8_32;
    v1->f0xc_32 = a2->f0xc_32;
    a1->f0x18_64 = (uint64_t)v1;
    return;
}
