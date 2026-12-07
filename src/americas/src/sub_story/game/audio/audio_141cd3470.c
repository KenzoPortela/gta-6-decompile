#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd3470.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

void sub_141cd3470(struct class_1463fa7c0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    *(uint64_u *)(v2 + 232) = 0x10002004b;
    *(uint8_t *)(v2 + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return;
}
