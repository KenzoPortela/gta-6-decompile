#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/scene/scene_142c1d960.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f090.h"
#include "americas/src/sub_story/game/audio/audio_1458beb90.h"

void sub_145cf71b0(uint64_t a1, struct class_14634ce38 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146348810 *)((struct class_146348810 *)a2))->ctor();
    a2->vt = ((struct class_14634ce38_vtbl *)((void *)&g_14634ce38));
    ((struct class_14634b128 *)((struct class_14634b128 *)((uint64_t)a2 + 16)))->ctor(); return;
}
