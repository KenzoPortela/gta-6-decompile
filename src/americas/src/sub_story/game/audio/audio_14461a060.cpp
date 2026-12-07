#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a060.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648ab0 *sub_14461a060(void)
{
    struct class_146648ab0 *v1;

    v1 = (struct class_146648ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146640048 *)((struct class_146640048 *)v1))->ctor();
        v1->vt = ((struct class_146648ab0_vtbl *)((void *)&g_146648ab0));
    }
    return v1;
}
