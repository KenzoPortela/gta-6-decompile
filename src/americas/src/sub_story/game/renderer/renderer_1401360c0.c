#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401360c0.h"

int32_t sub_1401360c0(void *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(a1 + 36) & 1;
    v2 = a1 + ((uint64_t)v1 << 2);
    *(uint32_u *)(v2 + 16) = a2;
    *(uint32_u *)(v2 + 24) = (uint32_t)(a2 >> 32);
    return v1;
}
