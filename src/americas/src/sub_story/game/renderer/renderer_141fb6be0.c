#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463020a0 *sub_141fb6be0(void)
{
    struct class_1463020a0 *v1;

    v1 = (struct class_1463020a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463020a0;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
    }
    return v1;
}
