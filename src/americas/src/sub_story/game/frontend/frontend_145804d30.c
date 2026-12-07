#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145804d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145804d30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_145804d60(v1);
    }
    return v1;
}

void *sub_145804d60(void *a1)
{
    *(uint64_u *)a1 = 0x41200000;
    *(uint64_u *)(a1 + 8) = 1;
    return a1;
}
