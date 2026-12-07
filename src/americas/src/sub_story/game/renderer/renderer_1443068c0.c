#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443068c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14179c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465c7020 *class_1465d4750__vf1(uint64_t a1, void *a2)
{
    struct class_1465c7020 *v1;
    v256_t v2;

    v1 = (struct class_1465c7020 *)sub_144f97130(88);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = *(v256_u *)(a2 + 16);
        *(v256_u *)((void *)v1 + 16) = *(v256_u *)a2;
        *(v256_u *)((void *)v1 + 32) = v2;
        v1->f0x48_8 = 1;
        v1->f0x4c_64 = 0;
        v1->f0x54_32 = 0;
        v1->vt = (void *)&g_1465c7020;
    }
    return v1;
}
