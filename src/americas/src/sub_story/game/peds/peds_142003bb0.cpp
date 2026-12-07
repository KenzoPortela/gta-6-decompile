#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003bb0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"

uint64_t sub_142003bb0(struct s_142003bb0_0 *a1)
{
    a1->f0x18e_8 = (a1->f0x18e_8 & 0x7f) | (a1->f0x1dc_8 << 7);
    return ((struct class_1463d5c40 *)((struct class_1463d5c40 *)a1))->vf5((uint64_t)(__noarg));
}
