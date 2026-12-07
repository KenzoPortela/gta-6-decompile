#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409864c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_145434fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1409864c0(struct s_1409864d0_0 *a1)
{
    return sub_1409864d0(a1);
}

int8_t sub_1409864d0(struct s_1409864d0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    int32_t v3;
    void *v7;

    if (*(int32_u *)&g_149251670 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149251670);
        if (*(uint32_u *)&g_149251670 == -1) {
            v1 = sub_145434fb0(0x399bb9c4);
            v2 = v1 != 0 ? v1 + 16 : (uint64_t)&g_14aad4060;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&g_149251660 = 0;
                *(uint128_t *)&g_149251650 = 0;
            }
            *(uint64_u *)&g_149251660 = *(uint64_u *)(v2 + 16);
            *(uint128_t *)&g_149251650 = *(uint128_t *)v2;
            sub_1455db934(&g_149251670);
        }
    }
    v3 = *(uint32_u *)&g_1492516a0;
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492516a0);
        if (*(uint32_u *)&g_1492516a0 != -1) {
            v4 = __clobbered_rax;
        } else {
            v5 = sub_145434fb0(0xb9dec892);
            v6 = v5 != 0 ? v5 + 16 : (uint64_t)&g_14aad4060;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&g_149251690 = 0;
                *(uint128_t *)&g_149251680 = 0;
            }
            *(uint64_u *)&g_149251690 = *(uint64_u *)(v6 + 16);
            *(uint128_t *)&g_149251680 = *(uint128_t *)v6;
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1492516a0,   &v4);
        }
    } else {
        v4 = (uint32_t)v3;
    }
    v7 = (void *)a1->f0x20_64;
    if (v7 == NULL) {
        return (v4 & 0xffffffffffffff00) | 2;
    }
    v4 = VCALL(v7, 16)(v7, &g_149251650);
    if ((uint8_t)v4 != 0) {
        v4 = VCALL(v7, 16)(v7, &g_149251680);
        if ((uint8_t)v4 != 0) {
            v8 = VCALL(v7, 17)(v7, 0x7f002c1f);
            v4 = (v8 & 0xffffffffffffff00) | 3;
            if ((uint8_t)v8 == 0) {
                return v4;
            }
        }
    }
    return (v4 & 0xffffffffffffff00) | 2;
}
