#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144603a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458ddda0.h"

void *sub_144603a70(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458ddda0(v1);
    }
    return v1;
}
