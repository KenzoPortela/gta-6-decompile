#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415848e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_14015db10.h"

uint64_t sub_1415848e0(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1415848e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1415848e0_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 47) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 752) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = *(ptr_u *)&g_1499ab360;
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                *(uint128_u *)(a4 + 8) = 0;
                *(ptr_u *)a4 = (void *)&g_1465653f0;
                *(uint32_u *)(a4 + 24) = 0;
                *(uint64_u *)(a4 + 48) = 0;
                *(uint32_u *)(a4 + 56) = 0;
                *(uint64_u *)(a4 + 80) = 0;
                *(uint32_u *)(a4 + 88) = 0;
                *(uint64_u *)(a4 + 112) = 0;
                *(uint32_u *)(a4 + 120) = 0;
                *(uint64_u *)(a4 + 144) = 0;
                *(uint32_u *)(a4 + 152) = 0;
                *(uint64_u *)(a4 + 176) = 0;
                *(uint32_u *)(a4 + 184) = 0;
                *(uint64_u *)(a4 + 208) = 0;
                *(uint32_u *)(a4 + 216) = 0;
                *(uint64_u *)(a4 + 240) = 0;
                *(uint32_u *)(a4 + 248) = 0;
                *(uint64_u *)(a4 + 272) = 0;
                *(uint32_u *)(a4 + 280) = 0;
                *(uint64_u *)(a4 + 304) = 0;
                *(uint32_u *)(a4 + 312) = 0;
                *(uint64_u *)(a4 + 336) = 0;
                *(uint32_u *)(a4 + 344) = 0;
                *(uint64_u *)(a4 + 368) = 0;
                *(uint32_u *)(a4 + 376) = 0;
                *(uint64_u *)(a4 + 400) = 0;
                *(uint32_u *)(a4 + 408) = 0;
                *(uint64_u *)(a4 + 432) = 0;
                *(uint32_u *)(a4 + 440) = 0;
                *(uint64_u *)(a4 + 464) = 0;
                *(uint32_u *)(a4 + 472) = 0;
                *(uint64_u *)(a4 + 496) = 0;
                *(uint32_u *)(a4 + 504) = 0;
                *(uint64_u *)(a4 + 528) = 0;
                *(uint32_u *)(a4 + 536) = 0;
                *(uint64_u *)(a4 + 560) = 0;
                *(uint32_u *)(a4 + 568) = 0;
                *(uint64_u *)(a4 + 592) = 0;
                *(uint32_u *)(a4 + 600) = 0;
                *(uint64_u *)(a4 + 624) = 0;
                *(uint32_u *)(a4 + 632) = 0;
                *(uint64_u *)(a4 + 656) = 0;
                *(uint32_u *)(a4 + 664) = 0;
                *(uint64_u *)(a4 + 688) = 0;
                *(uint32_u *)(a4 + 696) = 0;
                *(uint64_u *)(a4 + 720) = 0;
                *(uint32_u *)(a4 + 728) = 0;
                *(uint64_u *)(a4 + 752) = 0;
                *(uint32_u *)(a4 + 760) = 0;
                *(uint64_u *)(a4 + 784) = 0;
                *(uint32_u *)(a4 + 792) = 0;
                *(uint64_u *)(a4 + 816) = 0;
                *(uint32_u *)(a4 + 824) = 0;
                *(uint64_u *)(a4 + 848) = 0;
                *(uint32_u *)(a4 + 856) = 0;
                *(uint64_u *)(a4 + 880) = 0;
                *(uint32_u *)(a4 + 888) = 0;
                *(uint64_u *)(a4 + 912) = 0;
                *(uint32_u *)(a4 + 920) = 0;
                *(uint64_u *)(a4 + 944) = 0;
                *(uint32_u *)(a4 + 952) = 0;
                *(uint64_u *)(a4 + 976) = 0;
                *(uint32_u *)(a4 + 984) = 0;
                *(uint64_u *)(a4 + 1008) = 0;
                *(uint32_u *)(a4 + 1016) = 0;
                *(uint64_u *)(a4 + 1040) = 0x4120000000000000;
                *(uint32_u *)(a4 + 1048) = 0;
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = *(ptr_u *)&g_1499ab360;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 47) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}
