#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c9e400.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"

void sub_141c9e400(struct s_141c9e400_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4, *v7, *v8, *v9;

    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    if (*(uint32_u *)&g_147efe954 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x0_64;
        v3 = v1 << 3;
        v4 = *(ptr_u *)(*(uint64_u *)&g_147efe958 + v3);
        v5 = a1->f0x8_64;
        if (v2 == 0) {
            v6 = ((fn_t)v5)(v4);
        } else {
            v6 = ((fn_t)v5)(v2, v4);
        }
        if ((uint8_t)v6 == 0) goto continue_141c9e44d;
        v7 = *(ptr_u *)&g_147efe958;
        v8 = v7 + v3;
        v9 = v8 + 8;
        memmove(v8, v9, v7 + ((uint64_t)*(uint32_u *)&g_147efe954 << 3) - (uint64_t)v9);
        *(uint32_u *)&g_147efe954 = *(uint32_u *)&g_147efe954 - 1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   == 0) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    continue_141c9e44d:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_147efe954);
    return;
}
