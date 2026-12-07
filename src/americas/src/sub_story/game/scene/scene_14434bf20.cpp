#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14434bf20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141718370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9620 *sub_14434bf20(void)
{
    struct class_1465e9620 *v1;

    v1 = (struct class_1465e9620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
        v1->vt = ((struct class_1465e9620_vtbl *)((void *)&g_1465e9620));
    }
    return v1;
}
