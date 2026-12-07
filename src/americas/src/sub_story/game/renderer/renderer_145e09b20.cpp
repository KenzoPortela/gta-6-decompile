#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/audio/audio_1420c4ca0.h"
#include "americas/src/sub_story/game/peds/peds_14430d010.h"
#include "americas/src/sub_story/game/renderer/renderer_145877c50.h"

void sub_145e09b20(uint64_t a1, struct class_1465d3f90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465c6a20 *)((struct class_1465c6a20 *)a2))->ctor();
        a2->vt = ((struct class_1465d3f90_vtbl *)((void *)&g_1465d3f90));
    }
    return;
}
