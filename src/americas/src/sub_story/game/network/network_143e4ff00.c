#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4ff00.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4ff00(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1498e6050;
    v2 = *(uint32_u *)&g_1498e604c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1498e604c = v5;
            v4 = v5;
        }
        v3 = v3 + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498e6048 = 0;
    *(uint64_u *)&g_1498e6050 = 0;
    return;
}
