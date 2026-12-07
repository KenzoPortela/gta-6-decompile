#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e97c00.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"
#include "americas/src/sub_story/game/audio/audio_14322cd00.h"
#include "americas/src/sub_story/game/peds/peds_144ca1cd0.h"
#include "americas/src/sub_story/game/peds/peds_1458c44b0.h"

void sub_145e97c00(uint64_t a1, struct class_14671a0a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146719ff0 *)((struct class_146719ff0 *)a2))->ctor();
        a2->vt = ((struct class_14671a0a0_vtbl *)((void *)&g_14671a0a0));
    }
    return;
}
