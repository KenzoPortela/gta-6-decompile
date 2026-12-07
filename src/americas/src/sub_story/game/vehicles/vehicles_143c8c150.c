#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c8c150.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/control/control_143c8bdb0.h"
#include "americas/src/sub_story/game/network/network_145efc3a0.h"

int8_t sub_143c8c150(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_143c8c150_32 *v4;

    v1 = *(uint32_u *)&g_1492dd000;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 2;
    v3 = 0;
    while (*(uint32_u *)(g_1492dcfec + v3) != a2) {
        v3 = v3 + 4;
        if (v2 == v3) {
            return 0;
        }
    }
    v4 = (struct s_143c8c150_32 *)sub_145efc3a0(a1 + 0x10cd4, a2);
    if (v4 != NULL) {
        return v4->f0x4_8;
    }
    return 0;
}
