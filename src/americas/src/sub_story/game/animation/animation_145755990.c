#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755990.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"

int32_t sub_145755990(struct s_145755990_0 *a1, int32_t a2)
{
    uint32_t v1, v2;

    if ((int32_t)a1->f0x24_32 <= a2) {
        return 0;
    }
    v1 = a2 + a1->f0x28_32;
    v2 = a1->f0x20_32;
    return sub_1413768a0((void *)a1 + (uint64_t)(v1 - (v1 >= v2 ? v2 : 0)) * 3376 + 48);
}
