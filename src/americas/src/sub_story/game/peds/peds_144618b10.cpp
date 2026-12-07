#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/camera/camera_14419c460.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a81f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

struct class_146648bb0 *sub_144618b10(void)
{
    struct class_146648bb0 *v1;

    v1 = (struct class_146648bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146640800 *)((struct class_146640800 *)v1))->ctor();
        v1->vt = ((struct class_146648bb0_vtbl *)((void *)&g_146648bb0));
    }
    return v1;
}
