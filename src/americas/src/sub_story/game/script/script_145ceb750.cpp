#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceb750.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ebe0 *sub_145ceb750(void)
{
    struct class_14632ebe0 *v1;

    v1 = (struct class_14632ebe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ebe0_vtbl *)((void *)&g_14632ebe0));
    }
    return v1;
}
