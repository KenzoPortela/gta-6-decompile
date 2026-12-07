#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425c6d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145811120.h"

void *sub_1425c6d20(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145811120(v1);
    }
    return v1;
}
