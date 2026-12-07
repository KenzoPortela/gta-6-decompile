#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430cf90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/audio/audio_1420c4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145877c50.h"

struct class_1465d3ff0 *sub_14430cf90(void)
{
    struct class_1465d3ff0 *v1;

    v1 = (struct class_1465d3ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6a20 *)((struct class_1465c6a20 *)v1))->ctor();
        v1->vt = ((struct class_1465d3ff0_vtbl *)((void *)&g_1465d3ff0));
    }
    return v1;
}
