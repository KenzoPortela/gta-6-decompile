#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142c1f1a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_142c1f1e0(v1);
    }
    return v1;
}

void sub_142c1f1d0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1f1e0(a2); return;
}

void *sub_142c1f1e0(void *a1)
{
    *(uint32_u *)a1 = 1;
    return a1;
}
