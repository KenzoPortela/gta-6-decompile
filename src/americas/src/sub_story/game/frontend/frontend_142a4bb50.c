#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bb50.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t class_1463193d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4bca0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_1463193d0__vf1(uint64_t a1, void *a2)
{
    sub_142a4bca0(a2);
    return a2;
}

int32_t class_1463193d0__vf4(void)
{
    return *(uint32_u *)&g_147bc7d40;
}

void sub_142a4bbb0(struct s_142a4bbb0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_142a4bbb0_32 *v1;
    float v2;
    uint128_t v3, v4;
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_14538eaf0(local_78);
    v1 = (struct s_142a4bbb0_32 *)sub_142a48190(a2);
    v2 = f32_fma(-0.5f, v1->f0x24_f32, v1->f0x14_f32);
    *(float_u *)&local_78[12] = f32_fma(-0.5f, v1->f0x20_f32, v1->f0x10_f32) + *(float_u *)&local_78[12];
    *(float_u *)&local_78[28] = v2 + *(float_u *)&local_78[28];
    v3 = cosf(a3);
    v4 = sinf(a3);
    *(uint32_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = (uint32_t)v4 ^ 0x80000000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = v4;
    *(uint32_u *)&local_58[20] = v3;
    *(uint64_u *)&local_58[24] = 0;
    sub_14503e1d0(local_78, local_58);
    sub_140594980(a1->f0x8_64);
    return;
}

void sub_142a4bc90(void *a1, uint16_t a2)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 32) = 0;
    return;
}

void sub_142a4bca0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fa90;
    return;
}
