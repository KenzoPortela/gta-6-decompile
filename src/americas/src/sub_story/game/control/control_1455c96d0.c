#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1455c96d0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"

int32_t sub_1455c96d0(struct s_1455c96d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    uint32_t v4;

    v1 = a1->f0x20_64;
    v2 = v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0;
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (v3 << 4) + (v3 << 6);
        v6 = 0;
        v4 = 0;
        do {
            v7 = v6 + 80;
            v4 = v4 + (*(uint32_u *)(v2 + v6 + 64) == a2);
            v6 = v7;
        } while (v5 != v6);
    }
    return v4;
}
