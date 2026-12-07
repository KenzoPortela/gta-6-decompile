#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17a80.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140fd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146397520 *sub_145d17a80(void)
{
    struct class_146397520 *v1;

    v1 = (struct class_146397520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463951a0 *)((struct class_1463951a0 *)v1))->ctor(3);
        v1->vt = ((struct class_146397520_vtbl *)((void *)&g_146397520));
        v1->f0x18_64 = 0x100000000;
    }
    return v1;
}
