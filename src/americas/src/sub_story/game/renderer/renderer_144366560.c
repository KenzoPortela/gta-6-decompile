#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144366560.h"
#include "americas/src/sub_story/game/network/network_14585df60.h"

void sub_144366560(uint32_t a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_14585df60(a1);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        *(uint64_u *)(a2 + 32) = 0;
        *(uint64_u *)(a2 + 40) = 0x3f800000;
    } else {
        v2 = *(v256_u *)(v1 + 352);
        *(v256_u *)(a2 + 16) = *(v256_u *)(v1 + 368);
        *(v256_u *)a2 = v2;
    }
    return;
}
