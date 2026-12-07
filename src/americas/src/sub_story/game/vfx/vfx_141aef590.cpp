#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

int32_t class_1466c1120::vf28()
{
    struct s_141aef590_32 *v1;

    v1 = (struct s_141aef590_32 *)this->f0x10_64;
    if (this->f0x380_64 == 0) {
        this->f0x380_64 = *(uint64_u *)(sub_144e24670(v1->f0x9c_32) + 1792);
    }
    sub_141aef5f0(this->f0x38c_8, v1->f0x9c_32);
    return 0;
}

void sub_141aef5f0(uint8_t a1, uint32_t a2)
{
    struct s_14006c4f0_0 *v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1c8[104];
    uint8_t local_160[104];
    uint8_t local_f8[104];
    uint8_t local_90[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((a1 & 1) == 0) {
        *(uint128_u *)&local_160[80] = 0;
        *(uint64_u *)&local_160[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b84)), 5, 1, 0, 0, ((uint64_t)(local_160)));
        local_1e0 = 0;
        local_1e8 = 0;
        v2 = (uint64_t)local_1c8;
        v3 = (void *)&g_1466cea30;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 5;
        v5 = 0;
    } else {
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b84)), 5, 0, 0, 0, ((uint64_t)(local_90)));
        local_1e0 = 0;
        local_1e8 = 0;
        v2 = (uint64_t)local_f8;
        v3 = (void *)&g_1466cea30;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 5;
        v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)(v2 + 96) = 0;
    *(uint128_u *)(v2 + 80) = 0;
    sub_14006be10(v1, v3, v4, v5, local_1e8, local_1e0, v2);
    return;
}
