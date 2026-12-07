#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/PLAYER.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"

int8_t sub_145b233d0(struct s_145b233d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v6;
    uint32_t v5;
    uint32_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint16_t local_e4;
    uint8_t local_e2[7];
    uint8_t local_7e[2];
    uint8_t local_7c[100];

    if (__builtin_expect(!!(a1->f0x10_32 == 0), 0)) {
        sub_143da0fd0(a1, &local_e4);
        local_100 = (uint64_t)a3;
        local_110 = 136;
        local_118 = 0x7fa2c7f0;
        v1 = (uint64_t)local_e2;
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 148;
    } else {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return 1;
        }
        if ((uint8_t)sub_145b23540(a1, a2) != 0) {
            v5 = a1->f0x10_32;
            if (v5 == 1) {
                rax = v5;
                return 1;
            }
            if (v5 != 0) {
                if (v5 != 2) {
                    v6 = (uint64_t)"**UNKNOWN SOURCE**";
                } else {
                    v6 = (uint64_t)"PLAYER";
                }
            } else {
                v6 = (uint64_t)"UNKNOWN";
            }
            sub_143da0fd0(a1, local_7e);
            local_f0 = v6;
            local_100 = (uint64_t)a3;
            local_110 = 0x8888;
            local_118 = 0xa3d803dc;
            local_f8 = (uint64_t)"SERVER";
            local_108 = (uint64_t)local_7c;
            v2 = (uint64_t)&g_146c31de8;
            v3 = 1;
            v4 = 155;
            sub_1402675a0(v2, v3, __noarg, v4, local_118, local_110);
            return 0;
        }
        if (a1->f0x10_32 != 1) {
            sub_143da0fd0(a1, &local_e4);
        } else {
            *(uint16_u *)&local_e2[4] = 0x5245;
            *(uint32_u *)local_e2 = 0x56524553;
            *(uint8_t *)&local_e2[6] = 0;
            local_e4 = 6;
        }
        local_100 = (uint64_t)a3;
        local_110 = 136;
        local_118 = 0xc389af3d;
        v1 = (uint64_t)local_e2;
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 154;
    }
    local_108 = v1;
    sub_1402675a0(v2, v3, __noarg, v4, local_118, local_110);
    return 0;
}

int8_t sub_145b23540(struct s_145b23540_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2 || v1 == 0) {
            return sub_14054b210(a1->f0x0_64, (a2 & 0xffffffffffffff00) | a1->f0x8_8);
        }
        v2 = 0;
    } else {
        v3 = sub_14054b210(a1->f0x0_64, (a2 & 0xffffffffffffff00) | a1->f0x8_8);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
