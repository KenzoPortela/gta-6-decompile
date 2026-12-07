#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145837770.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9aa30.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145837770(void)
{
    uint64_t v1, v6, v10, v15, v25, v29, v32, v36, v40;
    uint16_t v2, v11, v18, v45;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_2 *v9;
    struct s_1406eb740_0 *v12;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_2 *v14;
    struct s_1406eb740_0 *v16;
    struct s_1406eb740_2 *v17;
    struct s_1406eb740_0 *v19;
    struct s_1406eb740_2 *v20;
    struct s_141d40f90_0 *v21;
    struct s_1406eb740_0 *v22;
    struct s_1406eb740_2 *v23;
    struct s_1406eb740_2 *v24;
    struct s_1406eb740_0 *v26;
    struct s_1406eb740_2 *v27;
    struct s_1406eb740_2 *v28;
    struct s_1406eb740_0 *v30;
    struct s_1406eb740_2 *v31;
    struct s_1406eb740_0 *v33;
    struct s_1406eb740_2 *v34;
    struct s_1406eb740_2 *v35;
    struct s_1406eb740_0 *v37;
    struct s_1406eb740_2 *v38;
    struct s_1406eb740_2 *v39;
    struct s_1406eb740_0 *v41;
    struct s_1406eb740_2 *v42;
    struct s_1406eb740_0 *v43;
    struct s_1406eb740_2 *v44;
    struct s_1406eb740_0 *v46;
    struct s_1406eb740_2 *v47;
    struct s_1406eb740_0 *v48;
    struct s_1406eb740_2 *v49;
    uint8_t local_992c[12];
    uint8_t local_9920[37];
    uint8_t local_98f8[37];
    uint8_t local_98d0[37];
    uint8_t local_98a8[37];
    uint8_t local_9880[37];
    uint8_t local_9858[2048];
    uint8_t local_9058[12];
    uint8_t local_5058[12];
    uint8_t local_2858[4096];
    uint8_t local_1858[6144];

    __chkstk();
    memset(local_9858, 0, 2048);
    *(ptr_u *)local_9880 = local_9858;
    *(uint64_u *)&local_9880[8] = 2048;
    *(uint128_u *)&local_9880[16] = 0;
    *(uint64_u *)&local_9880[29] = 0;
    memset(local_2858, 0, 4096);
    *(ptr_u *)local_9920 = local_2858;
    *(uint64_u *)&local_9920[8] = 4096;
    *(uint128_u *)&local_9920[16] = 0;
    *(uint64_u *)&local_9920[29] = 0;
    memset(local_1858, 0, 6144);
    v1 = *(uint64_u *)&g_14a9253d8;
    *(ptr_u *)local_98f8 = local_1858;
    *(uint64_u *)&local_98f8[8] = 6144;
    *(uint128_u *)&local_98f8[16] = 0;
    *(uint64_u *)&local_98f8[29] = 0;
    v2 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, v2, 1, local_9880, 392, 0, 255, 42, v1);
    v4 = *(ptr_u *)&g_14a9253e8;
    *(ptr_u *)&g_14a9253d8 = v3;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(uint32_u *)&local_9058[8] = 0;
    v5 = (struct s_1406eb740_2 *)sub_1406eb740(v3, local_9058, v4);
    v6 = *(uint64_u *)&g_14a9253e0;
    *(ptr_u *)&g_14a9253e8 = v5;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, v2, 1, local_9880, 392, 0, 255, 42, v6);
    v8 = *(ptr_u *)&g_14a9253f0;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(ptr_u *)&g_14a9253e0 = v7;
    *(uint32_u *)&local_9058[8] = 0;
    v9 = (struct s_1406eb740_2 *)sub_1406eb740(v7, local_9058, v8);
    v10 = *(uint64_u *)&g_14a9253f8;
    *(ptr_u *)&g_14a9253f0 = v9;
    v11 = (uint32_t)sub_144d9f3c0(43) >> 3;
    v12 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, v11, 1, local_9880, 136, 0, 255, 43, v10);
    v13 = *(ptr_u *)&g_14a925400;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(uint32_u *)&local_9058[8] = 0;
    *(ptr_u *)&g_14a9253f8 = v12;
    v14 = (struct s_1406eb740_2 *)sub_1406eb740(v12, local_9058, v13);
    v15 = *(uint64_u *)&g_14a92d4d0;
    *(ptr_u *)&g_14a925400 = v14;
    v16 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, v2, 1, local_9880, 136, 0, 255, 42, v15);
    v17 = *(ptr_u *)&g_14a92d4d8;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(uint32_u *)&local_9058[8] = 0;
    *(ptr_u *)&g_14a92d4d0 = v16;
    *(uint64_u *)&g_14a92d4d8 = sub_1406eb740(v16, local_9058, v17);
    v18 = (uint32_t)sub_144d9f3c0(7) >> 3;
    v19 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, v18, 1, local_98f8, 136, 0, 45, 0, 0);
    v20 = *(ptr_u *)&g_14a925410;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(ptr_u *)&g_14a925408 = v19;
    *(uint32_u *)&local_9058[8] = 0;
    *(uint64_u *)&g_14a925410 = sub_1406eb740(v19, local_9058, v20);
    v21 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v21);
    *(ptr_u *)&g_14a92c440 = v21;
    *(v256_u *)((void *)v21 + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v21, 2, 512, 4, 2, local_9880, 2, 255, 42, 256);
    v22 = (struct s_1406eb740_0 *)sub_1406ebaa0(2048, 48, 1, 0, 136, 0, 45, 0, 0);
    v23 = *(ptr_u *)&g_14a92d588;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(ptr_u *)&g_14a92d580 = v22;
    *(uint32_u *)&local_9058[8] = 0;
    v24 = (struct s_1406eb740_2 *)sub_1406eb740(v22, local_9058, v23);
    v25 = *(uint64_u *)&g_14a92d590;
    *(ptr_u *)&g_14a92d588 = v24;
    v26 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, 8, 1, local_9920, 136, 0, 45, 0, v25);
    v27 = *(ptr_u *)&g_14a92d598;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(uint32_u *)&local_9058[8] = 0;
    *(ptr_u *)&g_14a92d590 = v26;
    v28 = (struct s_1406eb740_2 *)sub_1406eb740(v26, local_9058, v27);
    v29 = *(uint64_u *)&g_14a92d5b0;
    *(ptr_u *)&g_14a92d598 = v28;
    v30 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v2, 1, 0, 136, 0, 255, 42, v29);
    v31 = *(ptr_u *)&g_14a92d5b8;
    *(uint64_u *)local_9058 = 0xffffffff00000000;
    *(ptr_u *)&g_14a92d5b0 = v30;
    *(uint32_u *)&local_9058[8] = 0;
    *(uint64_u *)&g_14a92d5b8 = sub_1406eb740(v30, local_9058, v31);
    memset(local_9058, 0, 0x4000);
    v32 = *(uint64_u *)&g_14a92d4e0;
    *(uint64_u *)&local_98a8[29] = 0;
    *(uint128_u *)&local_98a8[16] = 0;
    *(ptr_u *)local_98a8 = local_9058;
    *(uint64_u *)&local_98a8[8] = 0x4000;
    v33 = (struct s_1406eb740_0 *)sub_1406ebaa0(4096, 4, 1, local_98a8, 144, 0, 39, 0, v32);
    v34 = *(ptr_u *)&g_14a92d4e8;
    *(ptr_u *)&g_14a92d4e0 = v33;
    *(uint64_u *)local_5058 = 0xffffffff00000000;
    *(uint32_u *)&local_5058[8] = 0;
    v35 = (struct s_1406eb740_2 *)sub_1406eb740(v33, local_5058, v34);
    v36 = *(uint64_u *)&g_14a92d4f0;
    *(ptr_u *)&g_14a92d4e8 = v35;
    v37 = (struct s_1406eb740_0 *)sub_1406ebaa0(4096, 4, 1, local_98a8, 144, 0, 39, 0, v36);
    v38 = *(ptr_u *)&g_14a92d4f8;
    *(uint64_u *)local_5058 = 0xffffffff00000000;
    *(uint32_u *)&local_5058[8] = 0;
    *(ptr_u *)&g_14a92d4f0 = v37;
    v39 = (struct s_1406eb740_2 *)sub_1406eb740(v37, local_5058, v38);
    v40 = *(uint64_u *)&g_14a92d5a0;
    *(ptr_u *)&g_14a92d4f8 = v39;
    v41 = (struct s_1406eb740_0 *)sub_1406ebaa0(4096, 4, 1, local_98a8, 144, 0, 39, 0, v40);
    v42 = *(ptr_u *)&g_14a92d5a8;
    *(uint64_u *)local_5058 = 0xffffffff00000000;
    *(ptr_u *)&g_14a92d5a0 = v41;
    *(uint32_u *)&local_5058[8] = 0;
    *(uint64_u *)&g_14a92d5a8 = sub_1406eb740(v41, local_5058, v42);
    memset(local_5058, 0, 0x2800);
    *(uint64_u *)&local_98d0[29] = 0;
    *(uint128_u *)&local_98d0[16] = 0;
    *(ptr_u *)local_98d0 = local_5058;
    *(uint64_u *)&local_98d0[8] = 0x2800;
    v43 = (struct s_1406eb740_0 *)sub_1406ebaa0(2560, 4, 1, local_98d0, 144, 0, 39, 0, 0);
    v44 = *(ptr_u *)&g_14a92c428;
    *(ptr_u *)&g_14a92c420 = v43;
    *(uint64_u *)local_992c = 0xffffffff00000000;
    *(uint32_u *)&local_992c[8] = 0;
    *(uint64_u *)&g_14a92c428 = sub_1406eb740(v43, local_992c, v44);
    v45 = (uint32_t)sub_144d9f3c0(17) >> 3;
    v46 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, v45, 1, local_9920, 136, 0, 45, 0, 0);
    v47 = *(ptr_u *)&g_14a92c438;
    *(uint64_u *)local_992c = 0xffffffff00000000;
    *(ptr_u *)&g_14a92c430 = v46;
    *(uint32_u *)&local_992c[8] = 0;
    *(uint64_u *)&g_14a92c438 = sub_1406eb740(v46, local_992c, v47);
    v48 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v2, 1, 0, 136, 0, 45, 0, 0);
    v49 = *(ptr_u *)&g_14a92d458;
    *(uint64_u *)local_992c = 0xffffffff00000000;
    *(ptr_u *)&g_14a92d450 = v48;
    *(uint32_u *)&local_992c[8] = 0;
    *(uint64_u *)&g_14a92d458 = sub_1406eb740(v48, local_992c, v49);
    return;
}
