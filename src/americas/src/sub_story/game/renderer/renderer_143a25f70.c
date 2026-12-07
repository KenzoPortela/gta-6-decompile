#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25f70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/renderer/renderer_1440551c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_143a25f70(struct s_143a25f70_0 *a1)
{
    struct s_1440551d0_0 *v1;
    struct s_144fb0380_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1440551d0_0 *)a1->f0x318_64;
    if (v1 != NULL) {
        sub_1440551d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    }
    v2 = (struct s_144fb0380_0 *)a1->f0xe8_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
    }
    if (a1->f0xe2_16 != 0) {
        v3 = a1->f0xd8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x4c_32 != 0) {
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_143a25ff0(void)
{
    struct s_143a25f70_0 *v1;

    v1 = *(ptr_u *)&g_1491884f8;
    if (v1 != NULL) {
        sub_143a25f70(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    *(uint64_u *)&g_1491884f8 = 0;
    return;
}
