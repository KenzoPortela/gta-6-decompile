#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e9d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"

void sub_1409e9d90(struct s_1409e9d90_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x174_32;
    if ((v1 >> 26) & 1) {
        sub_1409e9e00((void *)a1 + 8144, 60);
        v2 = a1->f0x174_32;
    } else {
        v2 = v1;
    }
    v3 = v2 & *(uint32_u *)&g_1492dd2f0;
    a1->f0x16c_64 = a1->f0x16c_64 & *(uint64_u *)&g_1492dd2e8 & *(uint64_u *)&g_1492dd2f8;
    a1->f0x174_32 = v3 & *(uint32_u *)&g_1492dd300;
    return;
}
