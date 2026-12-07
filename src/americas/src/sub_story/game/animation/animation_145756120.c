#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756120.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

void *sub_145756120(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145756140(a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = a1;
    }
    return (void *)v1;
}

uint64_t sub_145756140(int32_t a1)
{
    return a1 != -1 ? (int64_t)a1 * 216 + (uint64_t)g_149e1db60 : 0;
}
