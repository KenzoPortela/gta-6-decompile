#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9d210.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/audio/audio_141aa8f90.h"

void sub_145d9d210(struct class_146523ca0 *a1)
{
    uint32_t local_10;
    uint32_t local_c;

    local_10 = 0xbf800000;
    local_c = 0x2700e6c8;
    (void)((uint8_t)sub_141aa8f90(*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x973_8 & 1) << 3) + 2328), &local_c, &local_10) != 0);
    return;
}
