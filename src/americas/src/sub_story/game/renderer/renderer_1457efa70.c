#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b4340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457efa70(struct s_1457efa70_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
