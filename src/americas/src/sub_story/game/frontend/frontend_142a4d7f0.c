#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ec0480.h"

void *sub_142a4d7f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ec0480(v1);
    }
    return v1;
}
