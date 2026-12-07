#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b4cb20.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/scene/scene_14513f300.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

void sub_145b4cb20(void)
{
    struct s_145b4cb20_32 *v1;
    struct s_145b4cb20_33 *v2;

    *(uint64_u *)&g_14a4a7a50 = 10;
    *(uint128_t *)&g_14a4a7ce0 = 0;
    *(v256_u *)&g_14a4a7cf0 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)&g_14a4a7d10 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)&g_14a4a7d30 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a4a7d30 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a4a7d48 = 0x3f8000003f800000;
    *(uint64_u *)&g_14a4a7d40 = 0x103f800000;
    *(uint8_t *)&g_14a4a7d50 = 0;
    *(uint64_u *)&g_14a4a7d54 = 0x3e800000;
    *(uint64_u *)((void *)&g_14a4a7d54 + 8) = 0;
    sub_145b4cc30();
    v1 = (struct s_145b4cb20_32 *)sub_145b4cbf0();
    *(ptr_u *)&g_14a4a7ce0 = v1;
    v1->f0x1c_64 = 0x13f800000;
    v1->f0x10_64 = 0x4296000043160000;
    v1->f0x24_32 = 1;
    v2 = (struct s_145b4cb20_33 *)sub_145b4cbf0();
    *(ptr_u *)&g_14a4a7ce8 = v2;
    v2->f0x1c_64 = 0x3f800000;
    v2->f0x24_32 = 1;
    return;
}

void *sub_145b4cbf0(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14a4a7a54;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14a4a7a50), 0)) {
        return NULL;
    }
    v2 = (uint64_t)v1 << 6;
    *(uint32_u *)&g_14a4a7a54 = v1 + 1;
    *(uint64_u *)(g_14a4a7a84 + v2) = 0x3f80000000000000;
    *(uint32_u *)(g_14a4a7a8c + v2) = 0;
    return (void *)&g_14a4a7a60 + v2;
}

void sub_145b4cc30(void)
{
    sub_14573bc70(&g_14a4a7d68);
    sub_14573bc70(&g_14a4a7d98);
    *(uint128_u *)&g_14a4a7dc8 = 0;
    *(uint32_u *)&g_14a4a7dd8 = 0;
    sub_14573bc70(&g_14a4a7ddc);
    sub_14573bc70(&g_14a4a7e0c);
    *(uint128_u *)&g_14a4a7e3c = 0;
    *(uint32_u *)&g_14a4a7e4c = 0;
    sub_14573bc70(&g_14a4a7e50);
    sub_14573bc70(&g_14a4a7e80);
    *(uint128_t *)&g_14a4a7eb0 = 0;
    *(uint64_u *)&g_14a4a7ec0 = 0;
    return;
}
