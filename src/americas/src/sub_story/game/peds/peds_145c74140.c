#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145c74140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142016420.h"
#include "americas/src/sub_story/game/streaming/streaming_142016490.h"
#include "americas/src/sub_story/game/renderer/renderer_1420164e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016550.h"
#include "americas/src/sub_story/game/renderer/renderer_1420165a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016850.h"
#include "americas/src/sub_story/game/renderer/renderer_142016a70.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

uint64_t sub_145c74140(void)
{
    uint64_t v1, v7;
    struct s_1406eb740_0 *v2;
    struct s_1406eb740_2 *v3;
    struct class_1461e0498 *v4;
    struct s_1416471a0_0 *v5;
    struct s_145c74140_33 *v6;
    struct s_1427cc510_0 *v8;
    struct s_1415e6800_0 *v9;
    struct s_1407b4e10_0 *v10;
    uint64_t local_210;
    uint8_t local_206[14];
    uint8_t local_1f8[16];
    uint8_t local_1e0[37];
    uint8_t local_1b8[384];

    memset(local_1b8, 0, 384);
    v1 = *(uint64_u *)&g_148618000;
    *(ptr_u *)local_1e0 = local_1b8;
    *(uint64_u *)&local_1e0[8] = 384;
    *(uint128_u *)&local_1e0[16] = 0;
    *(uint64_u *)&local_1e0[29] = 0;
    v2 = (struct s_1406eb740_0 *)sub_1406ebaa0(32, 12, 1, local_1e0, 136, 0, 45, 0, v1);
    v3 = *(ptr_u *)&g_1486181b0;
    *(ptr_u *)&g_148618000 = v2;
    *(uint64_u *)local_1f8 = 0xffffffff00000000;
    *(uint32_u *)&local_1f8[8] = 0;
    *(uint64_u *)&g_1486181b0 = sub_1406eb740(v2, local_1f8, v3);
    *(uint128_t *)local_1f8 = 0;
    sub_14501f4a0(local_206, 24, 16, 1, 1, 0, 255, 1, 0);
    v4 = *(ptr_u *)&g_148618008;
    local_210 = 0;
    v5 = (struct s_1416471a0_0 *)sub_141647940(0, &local_210, v4, local_206, local_1f8, 0, 136, 0);
    if (v5 != NULL) {
        *(uint64_u *)&g_1486181a8 = sub_1416471a0(v5, *(uint64_u *)&g_1486181a8);
    }
    *(ptr_u *)&g_148618008 = v5;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v6->f0x1440_8 = 1;
        v7 = sub_1400063f0();
        v6->f0x1438_64 = v7;
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v7 != -1) {
        v8 = *(ptr_u *)&g_1486181b8;
        if (v8 != NULL) {
            sub_1427cc510(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        }
        v9 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v9 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v9 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v9);
        *(ptr_u *)&g_1486181b8 = v9;
        sub_141d20d40(v9, 0, 1350, 32, 0, 0);
    }
    v10 = (struct s_1407b4e10_0 *)sub_14504c1b0();
    return sub_145c74380(v10);
}

uint64_t sub_145c74380(struct s_1407b4e10_0 *a1)
{
    struct class_1461e0498 *v1;
    struct s_1416471a0_0 *v2;
    struct class_1461e0498 *v3;
    struct s_145c74380_32 *v4;
    struct s_140f7d260_2 *v5;
    struct class_1461e0498 *v6;
    struct s_1416471a0_0 *v7;
    struct class_1461e0498 *v8;
    struct s_145c74380_33 *v9;
    struct s_145c74380_34 *v10;
    uint64_t v11;
    uint32_t v12, v15;
    int32_t v13, v16;
    uint16_t v14, v17;
    struct class_1461e0498 *v18;
    struct s_1416471a0_0 *v19;
    struct class_1461e0498 *v20;
    struct s_1416471a0_0 *v21;
    struct class_1461e0498 *v22;
    struct s_1416471a0_0 *v23;
    struct class_1461e0498 *v24;
    struct s_1416471a0_0 *v25;
    struct class_1461e0498 *v26;
    struct s_1416471a0_0 *v27;
    struct s_145c74380_35 *v28;
    struct s_145c74380_36 *v29;
    struct s_145c74380_37 *v30;
    struct s_145c74380_38 *v31;
    struct s_145c74380_39 *v32;
    uint64_t local_c0;
    uint8_t local_b8[28];
    uint8_t local_98[16];
    uint32_t local_84;
    uint8_t local_80[14];
    uint8_t local_72[14];
    uint8_t local_64[14];
    uint8_t local_56[14];

    local_84 = 0x43000000;
    *(uint8_t *)&g_148617dba = 1;
    sub_14501f4a0(local_56, 24, 256, 64, 1, 0, 255, 1, 1);
    v1 = *(ptr_u *)&g_148617d50;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)local_98 = 0;
    v2 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, local_98, v1, local_56, local_b8, 0, 136, 0);
    if (v2 != NULL) {
        *(uint64_u *)&g_148617e10 = sub_1416471a0(v2, *(uint64_u *)&g_148617e10);
    }
    *(ptr_u *)&g_148617d50 = v2;
    sub_14501f4a0(local_64, 42, 32, 32, 1, 0, 255, 1, 1);
    v3 = *(ptr_u *)&g_148617e20;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)local_98 = 0;
    v4 = (struct s_145c74380_32 *)sub_141647940(0x6e0015, local_98, v3, local_64, local_b8, 0, 136, &local_84);
    if (v4 == NULL) {
        *(uint64_u *)&g_148617e20 = 0;
    } else {
        *(uint64_u *)&g_148617e18 = sub_1416471a0(v4, *(uint64_u *)&g_148617e18);
        *(ptr_u *)&g_148617e20 = v4;
        v5 = *(ptr_u *)&g_148617d58;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint64_u *)&local_b8[16] = 4095;
        *(uint32_u *)&local_b8[23] = 0;
        *(uint8_t *)&local_b8[27] = 1;
        *(uint64_u *)&g_148617d58 = sub_140f7d260(v4->f0x8_64, local_b8, v5);
    }
    sub_14501f4a0(local_72, 42, 192, 108, 1, 0, 255, 1, 1);
    v6 = *(ptr_u *)&g_148617e30;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)local_98 = 0;
    v7 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, local_98, v6, local_72, local_b8, 0, 136, &local_84);
    if (v7 != NULL) {
        *(uint64_u *)&g_148617e28 = sub_1416471a0(v7, *(uint64_u *)&g_148617e28);
    }
    v8 = *(ptr_u *)&g_148617e40;
    *(ptr_u *)&g_148617e30 = v7;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)local_98 = 0;
    v9 = (struct s_145c74380_33 *)sub_141647940(0x6e0015, local_98, v8, local_72, local_b8, 0, 136, &local_84);
    if (v9 != NULL) {
        *(uint64_u *)&g_148617e38 = sub_1416471a0(v9, *(uint64_u *)&g_148617e38);
    }
    v10 = *(ptr_u *)&g_148617e30;
    *(ptr_u *)&g_148617e40 = v9;
    *(uint64_u *)local_b8 = 2;
    *(uint64_u *)&local_b8[8] = 15;
    *(uint64_u *)&local_b8[16] = 4095;
    *(uint32_u *)&local_b8[23] = 0;
    *(uint8_t *)&local_b8[27] = 1;
    if (v10 != NULL) {
        v11 = sub_140f7d260(v10->f0x8_64, local_b8, *(uint64_u *)&g_148617d40);
        v9 = *(ptr_u *)&g_148617e40;
        *(uint64_u *)&g_148617d40 = v11;
    }
    if (v9 != NULL) {
        *(uint64_u *)&g_148617d48 = sub_140f7d260(v9->f0x8_64, local_b8, *(uint64_u *)&g_148617d48);
    }
    v12 = (uint32_t)sub_1407b4dc0(a1);
    v13 = v12 + 31;
    v14 = (int32_t)(v13 > -1 ? (uint32_t)v13 : v12 + 62) >> 5;
    v15 = (uint32_t)sub_1407b4d80(a1);
    v16 = v15 + 31;
    *(uint128_t *)local_98 = 0;
    v17 = (int32_t)(v16 > -1 ? (uint32_t)v16 : v15 + 62) >> 5;
    sub_14501f4a0(local_80, 42, v14, v17, 1, 0, 255, 64, 3);
    v18 = *(ptr_u *)&g_148617dc8;
    local_c0 = 0;
    v19 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, &local_c0, v18, local_80, local_98, 0, 136, &local_84);
    if (v19 != NULL) {
        *(uint64_u *)&g_148617dc0 = sub_1416471a0(v19, *(uint64_u *)&g_148617dc0);
    }
    *(ptr_u *)&g_148617dc8 = v19;
    *(uint128_t *)local_98 = 0;
    sub_14501f4a0(local_80, 42, v14, v17, 1, 0, 255, 64, 3);
    v20 = *(ptr_u *)&g_148617dd8;
    local_c0 = 0;
    v21 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, &local_c0, v20, local_80, local_98, 0, 136, &local_84);
    if (v21 != NULL) {
        *(uint64_u *)&g_148617dd0 = sub_1416471a0(v21, *(uint64_u *)&g_148617dd0);
    }
    *(ptr_u *)&g_148617dd8 = v21;
    *(uint128_t *)local_98 = 0;
    sub_14501f4a0(local_80, 42, v14, v17, 1, 0, 255, 64, 3);
    v22 = *(ptr_u *)&g_148617de8;
    local_c0 = 0;
    v23 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, &local_c0, v22, local_80, local_98, 0, 136, &local_84);
    if (v23 != NULL) {
        *(uint64_u *)&g_148617de0 = sub_1416471a0(v23, *(uint64_u *)&g_148617de0);
    }
    *(ptr_u *)&g_148617de8 = v23;
    *(uint128_t *)local_98 = 0;
    sub_14501f4a0(local_80, 42, v14, v17, 1, 0, 255, 64, 3);
    v24 = *(ptr_u *)&g_148617df8;
    local_c0 = 0;
    v25 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, &local_c0, v24, local_80, local_98, 0, 136, &local_84);
    if (v25 != NULL) {
        *(uint64_u *)&g_148617df0 = sub_1416471a0(v25, *(uint64_u *)&g_148617df0);
    }
    *(ptr_u *)&g_148617df8 = v25;
    *(uint128_t *)local_98 = 0;
    sub_14501f4a0(local_80, 42, v14, v17, 1, 0, 255, 64, 3);
    v26 = *(ptr_u *)&g_148617e08;
    local_c0 = 0;
    v27 = (struct s_1416471a0_0 *)sub_141647940(0x6e0015, &local_c0, v26, local_80, local_98, 0, 136, &local_84);
    if (v27 != NULL) {
        *(uint64_u *)&g_148617e00 = sub_1416471a0(v27, *(uint64_u *)&g_148617e00);
    }
    v28 = *(ptr_u *)&g_148617dc8;
    *(ptr_u *)&g_148617e08 = v27;
    if (v28 != NULL) {
        *(uint64_u *)&g_148617d60 = sub_140f7d260(v28->f0x8_64, local_b8, *(uint64_u *)&g_148617d60);
    }
    v29 = *(ptr_u *)&g_148617dd8;
    if (v29 != NULL) {
        *(uint64_u *)&g_148617d68 = sub_140f7d260(v29->f0x8_64, local_b8, *(uint64_u *)&g_148617d68);
    }
    v30 = *(ptr_u *)&g_148617de8;
    if (v30 != NULL) {
        *(uint64_u *)&g_148617d70 = sub_140f7d260(v30->f0x8_64, local_b8, *(uint64_u *)&g_148617d70);
    }
    v31 = *(ptr_u *)&g_148617df8;
    if (v31 != NULL) {
        *(uint64_u *)&g_148617d78 = sub_140f7d260(v31->f0x8_64, local_b8, *(uint64_u *)&g_148617d78);
    }
    v32 = *(ptr_u *)&g_148617e08;
    if (v32 != NULL) {
        v32 = (struct s_145c74380_39 *)sub_140f7d260(v32->f0x8_64, local_b8, *(uint64_u *)&g_148617d80);
        *(ptr_u *)&g_148617d80 = v32;
    }
    return (uint64_t)v32;
}
