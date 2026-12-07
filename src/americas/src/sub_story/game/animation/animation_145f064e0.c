#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f064e0.h"
#include "americas/src/sub_story/game/animation/animation_1420bcb20.h"
#include "americas/src/sub_story/game/audio/audio_1442ac270.h"

void sub_145f064e0(uint64_t a1, struct class_1465d9950 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1465d9950;
    }
    return;
}
