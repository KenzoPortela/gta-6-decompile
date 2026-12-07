#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460b1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2570.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d290.h"

struct class_14664d3b0 *sub_14460b1f0(void)
{
    struct class_14664d3b0 *v1;

    v1 = (struct class_14664d3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146644060 *)((struct class_146644060 *)v1))->ctor();
        v1->vt = ((struct class_14664d3b0_vtbl *)((void *)&g_14664d3b0));
    }
    return v1;
}
