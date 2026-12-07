#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cebb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140466540.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/audio/audio_141fc35e0.h"

void sub_145cebb00(uint64_t a1, struct class_14632db10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)a2))->ctor();
        a2->vt = ((struct class_14632db10_vtbl *)((void *)&g_14632db10));
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}
