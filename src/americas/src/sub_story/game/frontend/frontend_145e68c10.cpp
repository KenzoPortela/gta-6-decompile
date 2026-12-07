#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68c10.h"
#include "americas/src/sub_story/game/camera/camera_1407e9840.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#include "americas/src/sub_story/game/audio/audio_14460a5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d290.h"

void sub_145e68c10(uint64_t a1, struct class_14664d950 *a2)
{
    if (a2 != NULL) {
        ((struct class_146644060 *)((struct class_146644060 *)a2))->ctor();
        a2->vt = ((struct class_14664d950_vtbl *)((void *)&g_14664d950));
    }
    return;
}
