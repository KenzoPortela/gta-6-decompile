#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void *sub_145f00d50(struct s_145f00d50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5;
    void *v2, *v4;

    v1 = a2 & 0x3fffff;
    v2 = (void *)a1->f0xc0_64;
    v3 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v4 = v2 + ((uint64_t)(v3 >> 5) << 2);
    v5 = atomic_and32((uint64_t)v4, rol32(0xfffffffe, (uint8_t)v3 & 0x1f));
    return v2;
}
