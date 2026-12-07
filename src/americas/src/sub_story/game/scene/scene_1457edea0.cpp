#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1457edea0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1457edea0(void *a1)
{
    struct class_1465e7ee8 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct class_1465e7ee8 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465e7ee8 *)(v1))->ctor();
    }
    *(ptr_u *)a1 = v1;
    sub_14197c4c0(&local_1c);
    v1->f0x8_32 = local_1c;
    sub_14197c4d0(&local_20);
    v1->f0xc_32 = local_20;
    return a1;
}
