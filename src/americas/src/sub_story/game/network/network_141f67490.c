#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67490.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f67490(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(&g_147f004f0);
    if (a1 == 0) {
        v1 = 0xffffffff;
        sub_144d9dab0(&g_147f004f0);
        return v1;
    }
    v2 = 0;
    while (*(uint32_u *)(g_147134030 + v2) != a1) {
        if (v2 == 2160) {
            v1 = 0xffffffff;
            sub_144d9dab0(&g_147f004f0);
            return v1;
        }
        v2 = v2 + 40;
    }
    v1 = *(uint32_u *)(g_147134034 + v2);
    sub_144d9dab0(&g_147f004f0);
    return v1;
}
