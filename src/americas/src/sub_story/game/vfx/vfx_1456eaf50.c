#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1456eaf50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/peds/peds_140e432b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5910.h"

void sub_1456eaf50(struct s_1456eaf50_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint128_t v1, v3;
    uint64_t v2;
    void *v4;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[72];

    sub_144e97a10(a1->f0x68_64, local_c8);
    v1 = *(uint128_t *)a4;
    local_e8 = *(uint128_t *)a3;
    local_f8 = *(uint128_t *)a2;
    local_108 = v1;
    sub_140e43110((void *)a1 + 48, &local_f8, &local_e8, &local_108);
    if (a1->f0x64_32 != 0) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = *(uint128_t *)a4;
            local_118 = *(uint128_t *)a3;
            local_128 = *(uint128_t *)a2;
            v4 = (void *)(((uint32_t)((uint64_t)(uint8_t)(v2 - 1) * 3) << 4) + a1->f0x68_64);
            local_138 = v3;
            sub_140e43110(v4, &local_128, &local_118, &local_138);
            if (a1->f0x64_32 > (uint8_t)v2) {
                v2 = (uint64_t)(uint8_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    sub_144e97a10(a1->f0x68_64, local_88);
    sub_1454c5910(a1, local_c8, local_88);
    if ((a1->f0x105_8 & 2) != 0) {
        sub_140e432b0(a1);
    }
    if (a1->f0x103_8 != 0) {
        if ((*(uint32_u *)(a1->f0x10_64 + 4) & 0x30) != 16) {
            return;
        }
    }
    sub_14486a5f0(&g_14a9ecd60, a1);
    sub_141268dd0(a1, local_d8);
    sub_141268fc0(&g_14a9ecd60, a1, 0, local_d8);
    return;
}
