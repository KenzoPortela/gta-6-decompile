#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7ba00.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#include "americas/src/sub_story/game/audio/audio_14460ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d290.h"

void sub_145e68ca0(uint64_t a1, struct class_14664d650 *a2)
{
    if (a2 != NULL) {
        ((struct class_146644060 *)((struct class_146644060 *)a2))->ctor();
        a2->vt = ((struct class_14664d650_vtbl *)((void *)&g_14664d650));
    }
    return;
}
