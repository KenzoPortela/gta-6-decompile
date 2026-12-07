#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e7930.h"
#include "americas/src/sub_story/game/peds/peds_140487a10.h"

int8_t sub_1435e7930(struct s_1435e7930_0 *a1)
{
    if (a1->f0xb4f0_64 == 0) {
        return 1;
    }
    return (*(uint16_u *)((uint64_t)a1 + 0x12b528) == 0) & *(uint8_t *)((uint64_t)a1 + 0x131f18);
}
