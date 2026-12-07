#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a95760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145a8a2d0.h"

void *sub_143a95760(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a8a2d0(v1);
    }
    return v1;
}
