#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29170.h"

void sub_142c29170(uint64_t a1, struct class_14634cb20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14634cb20;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
    }
    return;
}
