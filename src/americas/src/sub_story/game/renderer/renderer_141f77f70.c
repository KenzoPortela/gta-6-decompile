#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f77f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"

uint64_t sub_141f77f70(void)
{
    uint64_t v1;
    struct s_141f77f70_34 *v2;
    void *v3;
    bool v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_144e8a460(*(uint64_u *)v1);
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 + 0x12350;
    if (__builtin_expect(!!(*(uint128_u *)v3 != u128(0x3fff00003fff, 0x0)), 0)) {
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0x3fff00003fff;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v4 = *(uint8_t *)&g_14a9438f4 != 0;
    *(float_u *)&g_14a9e8890 = 1.0f / (float)*(int32_u *)(v4 ? (uint64_t)&g_14a9438ec : (uint64_t)&g_14a9438cc);
    *(float_u *)&g_14a9e8894 = 1.0f / (float)*(int32_u *)(v4 ? (uint64_t)&g_14a9438f0 : (uint64_t)&g_14a9438d0);
    return (uint64_t)&g_14a9438f0;
}
