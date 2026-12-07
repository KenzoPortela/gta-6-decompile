#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fba70.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_14172ce30.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fba10.h"

uint64_t class_146472960::vf1(uint64_t a2)
{
    uint64_t r8;
    struct s_1435fba70_32 *v1;
    void *v2;

    v1 = ((struct s_140a3e1f0_36 *)(*(ptr_u *)&g_149dc5c20));
    v2 = (void *)sub_14172ce30(((struct s_1400262f0_0 *)(v1->f0x40_64)), v1->f0x48_16, this->f0x8_32);
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 1)(v2, a2, r8);
}
