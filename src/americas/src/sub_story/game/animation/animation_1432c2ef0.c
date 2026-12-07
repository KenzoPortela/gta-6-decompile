#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1432c2ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

void *sub_1432c2ef0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)v1 = 0;
        sub_1457429e0(v1 + 4);
    }
    return v1;
}
