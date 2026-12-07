#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d52d0.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/system/system_1448dd470.h"

void *sub_1455d52d0(struct s_1455d52d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_1455d52d0_0 *v3;

    v1 = a1->f0x5c_32;
    for (;;) {
        if (v1 == -1) {
            v2 = a2;
            break;
        }
        v3 = *(ptr_u *)(*(uint64_u *)&g_149febac8 + ((uint64_t)v1 << 3));
        if (v3 == NULL) {
            v2 = a2;
            break;
        }
        v4 = v3->f0x5c_32;
        v5 = (uint32_t)sub_1448dd570(v3->f0x28_16, v4);
        v2 = (uint32_t)a2 - v5;
        if ((uint32_t)a2 >= v5) break;
        a1 = v3;
        v1 = v4;
        a2 = (uint32_t)a2;
    }
    return (void *)(((uint64_t)v2 << 2) + a1->f0x20_64);
}
