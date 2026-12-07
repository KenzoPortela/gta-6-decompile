#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145eb8330.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

void sub_145eb8330(uint32_t a1)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5;

    v1 = *(ptr_u *)&g_149096cf8;
    v2 = a1 & 0xffff;
    v3 = *(uint32_u *)&g_149096d00 - 1;
    v4 = v1 + (v2 << 6);
    *(uint16_u *)&g_149096d00 = v3;
    v5 = v3 & 0xffff;
    v6 = v1 + (v5 << 6);
    *(uint32_u *)v4 = *(uint32_u *)v6;
    if (v2 != v5) {
        sub_140872980(v4 + 8, *(uint64_u *)(v6 + 8));
    }
    *(uint16_u *)(v4 + 48) = *(uint16_u *)(v6 + 48);
    *(v256_u *)(v4 + 16) = *(v256_u *)(v6 + 16);
    return;
}
