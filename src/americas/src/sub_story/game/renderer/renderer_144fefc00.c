#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void *sub_144fefc00(void *a1, void *a2)
{
    uint32_t v1;

    if (a2 != a1) {
        sub_144fefc30(a1);
        v1 = atomic_xchg32((uint64_t)a2, 0xfffffff);
        *(uint32_u *)a1 = v1;
    }
    return a1;
}
