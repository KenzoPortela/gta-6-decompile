#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb66a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"

uint64_t sub_145cb66a0(struct s_145cb66a0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x568_32 == 0) {
        return 0;
    }
    v1 = a1->f0x564_32;
    return sub_1407ff480((uint8_t)*(uint32_u *)((void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160 + 120), 16);
}
