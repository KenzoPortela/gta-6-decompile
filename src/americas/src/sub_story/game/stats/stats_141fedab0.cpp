#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fedab0.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/streaming/streaming_14107c280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b68a0 *sub_141fedab0(void)
{
    struct class_1463b68a0 *v1;

    v1 = (struct class_1463b68a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(752, 8);
    if (v1 != NULL) {
        ((struct class_1463b4560 *)((struct class_1463b4560 *)v1))->ctor();
        v1->vt = ((struct class_1463b68a0_vtbl *)((void *)&g_1463b68a0));
    }
    return v1;
}
