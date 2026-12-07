#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2ed40.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_140bb47e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d2ed40(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_148002f04;
    v3 = *(ptr_u *)&g_148002f08;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148002f08 = v1;
    *(uint32_u *)&g_148002f00 = a1;
    return;
}
