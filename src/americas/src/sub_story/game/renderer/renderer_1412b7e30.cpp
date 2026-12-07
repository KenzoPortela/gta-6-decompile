#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"

uint64_t sub_1412b7e30(void)
{
    struct class_14640af60 *v1;

    v1 = (struct class_14640af60 *)sub_140388470();
    if (v1 == NULL) {
        return (uint64_t)&g_1498456a0;
    }
    return ((uint64_t)(((struct class_14640af60 *)(v1))->vf6()));
}
