#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14213fb00.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"

void sub_14213fb00(struct class_1466dd400 *a1)
{
    if ((uint8_t)sub_1418dc900(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) != 0) {
        if (__builtin_expect(!!(a1->f0x498_64 == 0), 1)) {
            sub_140249010((void *)a1 + 1176, (void *)a1 + 768, 7); return;
        }
    }
    return;
}
