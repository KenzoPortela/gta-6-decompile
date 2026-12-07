#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9520.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/network/network_141df3690.h"
#include "americas/src/sub_story/game/network/network_1420ab880.h"
#include "americas/src/sub_story/game/renderer/renderer_144058980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bf9520(void)
{
    uint64_t v1, v4;
    struct s_145bf9520_32 *v2;
    uint16_t v3, v7;
    void *v5, *v6;
    struct s_140a03670_0 *v8;

    v1 = sub_141df3690();
    if ((int32_t)v1 >= 0) {
        *(uint32_u *)&g_1499a3cb8 = v1;
        return;
    }
    v2 = (struct s_145bf9520_32 *)sub_144f97130(28);
    *(uint8_t *)&g_1499a3c90 = 0;
    v2->f0x0_16 = 0xffff;
    v2->f0x4_64 = 0x41f000003f000000;
    v3 = *(uint16_u *)&g_1499a3ca0;
    v2->f0xc_64 = 0xff1f1f1f3f800000;
    v2->f0x14_64 = 0xffff0000ff3c3c3c;
    if (v3 != *(uint16_u *)&g_1499a3ca2) {
        v4 = v3;
    } else {
        sub_144058980((uint64_t)v3 + 16, v3);
        v4 = *(uint16_u *)&g_1499a3ca0;
    }
    v5 = *(ptr_u *)&g_1499a3c98;
    *(uint16_u *)&g_1499a3ca0 = v4 + 1;
    v6 = v5 + ((uint32_t)(uint16_t)v4 << 4);
    *(uint32_u *)v6 = 0xa6bf082d;
    *(ptr_u *)(v6 + 8) = v2;
    if (*(uint8_t *)&g_1499a3c90 == 0) {
        v7 = *(uint16_u *)&g_1499a3ca0;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1499a3c98;
            sub_140a03670(v8, (void *)v8 + ((uint32_t)v7 << 4), v7);
        }
        *(uint8_t *)&g_1499a3c90 = 1;
    }
    v1 = sub_141df3690();
    *(uint32_u *)&g_1499a3cb8 = v1;
    return;
}
