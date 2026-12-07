#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f090.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/scene/scene_142c1d960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458beb90.h"

struct class_14634ce38 *sub_142c1f090(void)
{
    struct class_14634ce38 *v1;

    v1 = (struct class_14634ce38 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634ce38_vtbl *)((void *)&g_14634ce38));
        ((struct class_14634b128 *)((struct class_14634b128 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}
