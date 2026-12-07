#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfc0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"

void sub_145a3cfc0(struct class_1463b0020 *a1)
{
    int32_t v1;

    v1 = a1->f0x9598_32;
    a1->f0x9598_32 = (v1 > -1 ? v1 : -1) + 1;
    return;
}
