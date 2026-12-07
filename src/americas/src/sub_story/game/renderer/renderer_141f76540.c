#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f76540.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f76540(void *a1, uint64_t a2)
{
    struct class_1461ecd90 *v1;

    v1 = (struct class_1461ecd90 *)sub_144d9c140(8, (a2 << 2) + 304);
    if (v1 != NULL) {
        v1->f0x48_64 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1461ecd90;
    }
    v1->f0x118_64 = (uint64_t)v1 + 304;
    *(ptr_u *)a1 = v1;
    return;
}
