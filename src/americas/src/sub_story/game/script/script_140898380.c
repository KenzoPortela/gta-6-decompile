#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140898380.h"
#include "americas/src/sub_story/game/task/ai_1403e35c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_1454060b0.h"

uint64_t sub_140898380(struct s_140898380_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint32_t)sub_1454060b0(a1, a2) != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0xdc_32, 0xffffffff);
    }
    return sub_1403e35c0(a1, a2);
}
