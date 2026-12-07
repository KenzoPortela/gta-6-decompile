#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f76ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f76ed0(void *a1, void *a2, uint64_t a3)
{
    struct class_1461eceb8 *v1;

    v1 = (struct class_1461eceb8 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 8) = *(v256_u *)a2;
        v1->f0x28_64 = a3;
        v1->vt = (void *)&g_1461eceb8;
        v1->f0x38_64 = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}
