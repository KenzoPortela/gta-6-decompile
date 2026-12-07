#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224e110.h"

void sub_14224e110(uint128_t a1, struct class_146199d60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199d60;
        *(uint128_u *)((void *)a2 + 8) = v_eq32x4(a1, a1);
        *(uint128_u *)((void *)a2 + 28) = 0;
    }
    return;
}
