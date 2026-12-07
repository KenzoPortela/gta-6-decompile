#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143135930.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/animation/animation_145a06cc0.h"
#include "americas/src/sub_story/game/text/text_145a7ca90.h"

int32_t sub_143135930(uint64_t a1, struct s_143135930_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 == 603), 0)) {
        return sub_145a06cc0(a2);
    }
    if (v1 == 599) {
        return sub_145a7ca90(a2);
    }
    return 0;
}
