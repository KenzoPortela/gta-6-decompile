#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc5f90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dc5f90(struct s_142dc5f90_0 *a1)
{
    uint64_t v1;

    a1->f0x44_8 = a1->f0x44_8 & 0xf9;
    v1 = a1->f0x1638_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
        a1->f0x1638_64 = 0;
    }
    return;
}
