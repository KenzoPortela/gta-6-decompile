#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465d1f60 *class_1465d46c0__vf1(uint64_t a1, void *a2)
{
    struct class_1465d1f60 *v1;
    v256_t v2;

    v1 = (struct class_1465d1f60 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = *(v256_u *)(a2 + 16);
        *(v256_u *)((void *)v1 + 16) = *(v256_u *)a2;
        *(v256_u *)((void *)v1 + 32) = v2;
        v1->f0x48_8 = 1;
        v1->f0x4c_64 = 0;
        v1->f0x54_32 = 0;
        v1->vt = (void *)&g_1465d1f60;
        v1->f0x58_16 = 0;
        v1->f0x5c_64 = 0;
        v1->f0x64_32 = 0;
    }
    return v1;
}
