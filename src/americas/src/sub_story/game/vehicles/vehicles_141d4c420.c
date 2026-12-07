#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14173f940.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"

uint64_t sub_141d4c420(void)
{
    struct s_14173f940_0 *v1;
    uint64_t v2, v3;

    *(uint32_u *)&g_146dc49b4 = 0xffffffff;
    v1 = (struct s_14173f940_0 *)&g_149e1db60;
    v2 = 0;
    do {
        *(uint8_t *)(g_149e1dae0 + v2) = 0;
        v3 = sub_14173f940(v1);
        *(uint64_u *)(g_147f04000 + (v2 << 3)) = 0xffffffff;
        v1 = (void *)v1 + 216;
        v2 = v2 + 1;
    } while (v2 != 128);
    return v3;
}
