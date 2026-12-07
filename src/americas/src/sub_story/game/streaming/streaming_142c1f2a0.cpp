#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f2a0.h"
#include "americas/src/sub_story/game/audio/audio_141031b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab8e0.h"

struct class_14634ceb0 *sub_142c1f2a0(void)
{
    struct class_14634ceb0 *v1;

    v1 = (struct class_14634ceb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14634a430 *)((struct class_14634a430 *)v1))->ctor();
        v1->vt = ((struct class_14634ceb0_vtbl *)((void *)&g_14634ceb0));
        v1->f0x10_32 = 0;
    }
    return v1;
}
