#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447693f0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

void *sub_1447693f0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    v256_t v2, v3;

    v1 = (void *)sub_14158bcf0(a1, a2, a3);
    if (v1 != NULL) {
        v2 = *(v256_u *)a4;
        v3 = *(v256_u *)(a4 + 32);
        *(v256_u *)(v1 + 64) = *(v256_u *)(a4 + 64);
        *(v256_u *)(v1 + 32) = v3;
        *(v256_u *)v1 = v2;
    }
    return v1;
}
