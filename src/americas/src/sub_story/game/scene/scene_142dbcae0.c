#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142dbcae0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"

int8_t sub_142dbcae0(uint32_t a1, uint64_t a2)
{
    return (a2 != 0) & (uint8_t)(a1 >> 11);
}

int8_t sub_142dbcaf0(struct s_142dbcaf0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0xb0c_32 - 1 > 1), 0)) {
        v1 = a1->f0x10_32;
        return sub_142dbcae0(v1, a1->f0x8e8_64);
    }
    return 1;
}
