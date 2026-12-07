#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"

int8_t sub_141b416a0(struct s_141b416a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint8_t *)((void *)a1 + (uint64_t)a1->f0x180_32 * 320 + 672);
}
