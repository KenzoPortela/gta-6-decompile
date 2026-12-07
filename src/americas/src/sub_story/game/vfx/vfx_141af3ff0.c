#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4530.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_1458370f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145837770.h"

void sub_141af3ff0(void)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_2 *v7;
    uint64_t v8, v11, v12, v14, v17, v18, v21;
    struct s_1406eb740_0 *v9;
    struct s_1406eb740_2 *v10;
    struct s_141d40f90_0 *v13;
    struct s_1415e6800_0 *v15;
    void *v16;
    struct s_1406eb740_0 *v19;
    struct s_1406eb740_2 *v20;
    struct s_1406eb740_0 *v22;
    uint16_t v23, v24, v25;
    uint8_t local_38f8[84];
    uint8_t local_38a4[12];
    uint8_t local_3898[37];
    uint8_t local_3870[37];
    uint8_t local_3848[12];

    __chkstk();
    v1 = (struct s_1406eb740_0 *)sub_1406ebaa0(0xc800, 96, 1, 0, 136, 0, 45, 0, 0);
    v2 = *(ptr_u *)&g_14a9253a8;
    *(ptr_u *)&g_14a925398 = v1;
    *(uint64_u *)local_3848 = 0xffffffff00000000;
    *(uint32_u *)&local_3848[8] = 0;
    *(uint64_u *)&g_14a9253a8 = sub_1406eb740(v1, local_3848, v2);
    *(v256_t *)&g_14a92d500 = v256(0, 0, 0, 0);
    *(v256_t *)&g_14a92d520 = v256(0, 0, 0, 0);
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(0xc800, 96, 1, 0, 136, 0, 45, 0, 0);
    v4 = *(ptr_u *)&g_14a9253b0;
    *(uint64_u *)local_3848 = 0xffffffff00000000;
    *(ptr_u *)&g_14a9253a0 = v3;
    *(uint32_u *)&local_3848[8] = 0;
    *(uint64_u *)&g_14a9253b0 = sub_1406eb740(v3, local_3848, v4);
    *(v256_t *)&g_14a92d540 = v256(0, 0, 0, 0);
    *(v256_t *)&g_14a92d560 = v256(0, 0, 0, 0);
    v5 = (struct s_1406eb740_0 *)sub_1406ebaa0(0xc800, 12, 1, 0, 136, 0, 45, 0, 0);
    v6 = *(ptr_u *)&g_14a9253c0;
    *(uint64_u *)local_3848 = 0xffffffff00000000;
    *(uint32_u *)&local_3848[8] = 0;
    *(ptr_u *)&g_14a9253b8 = v5;
    v7 = (struct s_1406eb740_2 *)sub_1406eb740(v5, local_3848, v6);
    v8 = *(uint64_u *)&g_14a9253c8;
    *(ptr_u *)&g_14a9253c0 = v7;
    v9 = (struct s_1406eb740_0 *)sub_1406ebaa0(0xc800, 164, 1, 0, 136, 0, 45, 0, v8);
    v10 = *(ptr_u *)&g_14a9253d0;
    *(uint64_u *)local_3848 = 0xffffffff00000000;
    *(uint32_u *)&local_3848[8] = 0;
    *(ptr_u *)&g_14a9253c8 = v9;
    *(uint64_u *)&g_14a9253d0 = sub_1406eb740(v9, local_3848, v10);
    v11 = 24;
    do {
        v12 = (uint64_t)local_38f8 + v11;
        *(uint64_u *)(v12 + 152) = 0x7fffffff7fffffff;
        *(uint64_u *)((void *)(v12 + 152) + 8) = 0x800000017fffffff;
        *(uint64_u *)(v12 + 168) = 0x8000000180000001;
        *(uint32_u *)(v12 + 176) = 0;
        v11 = v11 + 28;
    } while (v11 != 0x3818);
    *(ptr_u *)local_3870 = local_3848;
    *(uint64_u *)&local_3870[8] = 0x3800;
    *(uint128_u *)&local_3870[16] = 0;
    *(uint64_u *)&local_3870[29] = 0;
    v13 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v13);
    *(ptr_u *)&g_14a925418 = v13;
    *(v256_u *)((void *)v13 + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v13, 2, 512, 28, 2, local_3870, 2, 45, 0, 0);
    v14 = 0;
    do {
        sub_141af4530((void *)&g_14a924d98 + v14);
        v14 = v14 + 3;
    } while (v14 != 1536);
    v15 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v15);
    *(ptr_u *)&g_14a92d460 = v15;
    sub_141d20d40(v15, 2, 512, 1420, 0, 0);
    v16 = (void *)sub_144f97130(0x64000);
    v17 = 0;
    do {
        *(uint32_u *)(v16 + (v17 << 3) + 4) = v17;
        v17 = v17 + 1;
    } while (v17 != 0xc800);
    v18 = *(uint64_u *)&g_14a92d4b0;
    *(uint128_u *)&local_3898[16] = 0;
    *(uint64_u *)&local_3898[29] = 0;
    *(ptr_u *)local_3898 = v16;
    *(uint64_u *)&local_3898[8] = 0x64000;
    v19 = (struct s_1406eb740_0 *)sub_1406ebaa0(0xc800, 8, 1, local_3898, 136, 0, 45, 0, v18);
    *(ptr_u *)&g_14a92d4b0 = v19;
    *(uint64_u *)&g_14a92d4c0 = 0;
    *(uint64_u *)local_38a4 = 0xffffffff00000000;
    *(uint32_u *)&local_38a4[8] = 0;
    v20 = (struct s_1406eb740_2 *)sub_1406eb740(v19, local_38a4, 0);
    v21 = *(uint64_u *)&g_14a92d4b8;
    *(ptr_u *)local_3898 = v16;
    *(ptr_u *)&g_14a92d4c0 = v20;
    *(uint64_u *)&local_3898[8] = 0x64000;
    v22 = (struct s_1406eb740_0 *)sub_1406ebaa0(0xc800, 8, 1, local_3898, 136, 0, 45, 0, v21);
    *(uint64_u *)local_38a4 = 0xffffffff00000000;
    *(ptr_u *)&g_14a92d4b8 = v22;
    *(uint64_u *)&g_14a92d4c8 = 0;
    *(uint32_u *)&local_38a4[8] = 0;
    *(uint64_u *)&g_14a92d4c8 = sub_1406eb740(v22, local_38a4, 0);
    sub_144d9c130(v16);
    sub_145837770();
    sub_145837110();
    *(uint64_u *)&local_3898[8] = 4;
    *(uint32_u *)local_38a4 = 0;
    *(ptr_u *)local_3898 = local_38a4;
    *(uint64_u *)&g_14a92d660 = sub_140ad0ad0(1, 4, 1, local_3898, 8, 0, 39, 0, 0);
    v23 = (uint32_t)sub_144d9f3c0(42) >> 3;
    *(uint64_u *)&g_14a92d668 = sub_140ad0ad0(1, v23, 1, local_3898, 8, 0, 255, 42, 0);
    v24 = (uint32_t)sub_144d9f3c0(43) >> 3;
    *(uint64_u *)&g_14a92d670 = sub_140ad0ad0(1, v24, 1, local_3898, 8, 0, 255, 43, 0);
    v25 = (uint32_t)sub_144d9f3c0(41) >> 3;
    *(uint64_u *)&g_14a92d678 = sub_140ad0ad0(1, v25, 1, local_3898, 8, 0, 255, 41, 0);
    *(uint32_u *)&g_14a92d650 = 0;
    *(uint32_u *)&g_14a92d654 = 0;
    return;
}
