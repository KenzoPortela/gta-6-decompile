#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144366420.h"
#include "americas/src/sub_story/game/network/network_14585df60.h"

void *sub_144366420(uint32_t a1, void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)sub_14585df60(a1);
    if (v1 != NULL) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(v1 + 320) = *(v256_u *)(a2 + 16);
        *(v256_u *)(v1 + 304) = v2;
    }
    return v1;
}
