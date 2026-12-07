#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c67cf0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141754280.h"
#include "americas/src/sub_story/game/stats/stats_141b51040.h"
#include "americas/src/sub_story/game/network/network_142097c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/stats/stats_145763f90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145efdad0.h"

int8_t sub_141c67cf0(struct s_141c67cf0_0 *a1, uint32_t a2, uint32_t a3, struct s_141c67cf0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v12, v13;
    void *v5, *v6;
    uint32_t v11;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_40[24];

    v1 = sub_145efdad0();
    v2 = a2;
    a1->f0x2918_64 = (uint32_t)v1;
    a1->f0x2950_8 = 0;
    if ((uint8_t)sub_143daa150(a1, v2, a3)   == 0) {
        return 0;
    }
    a1->f0x2920_64 = sub_1414e70e0();
    if ((uint8_t)sub_14530e1d0(a4->f0x80_64) == 0) {
        v3 = sub_141754280(a4);
        if ((uint32_t)v3 != 0) {
            v4 = sub_144fac3c0(a1->f0x2920_64, (uint32_t)v3, 16);
            a1->f0x2948_64 = v4;
            if (v4 != 0) {
                sub_145763f90(local_40, v4, (uint32_t)v3);
                v5 = (void *)a1 + 0x2928;
                *(uint128_u *)v5 = *(uint128_u *)local_40;
                v6 = (void *)a1 + 0x27d0;
                a1->f0x2938_64 = *(uint64_u *)&local_40[16];
                sub_141b51040(v6, a4, v5);
                a1->f0x2940_32 = (uint32_t)sub_143daa510(v6);
                sub_142097c50(v2, (void *)a1 + 0x27c0, __noarg);
                return 1;
            }
            sub_1402675a0(&g_146cb4b88, 4, __noarg, 875, 0x8ccb8b74, 0);
            v7 = (uint64_t)&g_146cb4b88;
            v8 = 1;
            v9 = 875;
            v10 = 0x20455ddc;
        } else {
            v11 = a1->f0x110_32;
            v12 = VCALL(a1, 7)(a1);
            v13 = VCALL(a1, 8)(a1);
            local_50 = v11;
            local_58 = v12;
            sub_1402675a0(v13, 4, __noarg, 872, 0xd3a219f7, 51);
            v7 = (uint64_t)&g_146cb4b88;
            v8 = 1;
            v9 = 872;
            v10 = 0x6d99eb44;
        }
    } else {
        v7 = (uint64_t)&g_146cb4b88;
        v8 = 1;
        v9 = 869;
        v10 = 0x58ccd30;
    }
    sub_1457d1ec0(v7, v8, v9, v10);
    return 0;
}
