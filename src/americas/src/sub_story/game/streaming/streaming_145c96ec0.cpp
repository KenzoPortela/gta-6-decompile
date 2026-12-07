#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b060.h"
#include "americas/src/sub_story/game/audio/audio_14224dc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619a160 *sub_145c96ec0(void)
{
    struct class_14619a160 *v1;

    v1 = (struct class_14619a160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)v1))->ctor(2, 3);
        v1->vt = ((struct class_14619a160_vtbl *)((void *)&g_14619a160));
    }
    return v1;
}
