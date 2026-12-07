#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"

void sub_1406bce60(struct s_1406bce60_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;
    struct s_1406bce60_32 *v4;

    if (a1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
        v1 = a1->f0x68_32;
        if (v1 >= 1) {
            v2 = 0;
            do {
                sub_14266dbd0(sub_14057d280(a1->f0x60_64, a1->f0x68_32, v2));
                v3 = v2 + 1;
                v2 = v3;
            } while ((uint32_t)v1 != v2);
        }
    }
    v4 = (struct s_1406bce60_32 *)a1->f0x28_64;
    if (v4 != NULL && v4->f0x24_8 == 0) {
        *(uint8_t *)(*(uint64_u *)&g_1492def88 + 217) = 1;
    }
    sub_14266dbd0(a1);
    if (a1->f0x24_8 == 0) {
        a1->f0x24_8 = 1;
    }
    sub_14266dc20(a1);
    if (a1->f0x21_8 != 1) {
        VCALL(a1, 0)(a1, 1); return;
    }
    a1->f0x22_8 = 1;
    return;
}
