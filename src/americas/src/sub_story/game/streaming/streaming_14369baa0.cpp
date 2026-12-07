#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd0c0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/camera/camera_1426fe0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369ce80.h"
#include "americas/src/sub_story/game/network/network_143ddd2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0ea0.h"

void sub_14369baa0(struct s_14369baa0_0 *a1)
{
    uint32_t v1, v8;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    struct s_141fbd0c0_0 *v7;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    if ((a1->f0x8d_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x88c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x890_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint32_u *)v5 != 0) {
                v6 = a1->f0x248_32;
                sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v5)) + 4));
                v7 = (struct s_141fbd0c0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v5)) + 8));
                *(uint128_u *)&local_c0[80] = 0;
                v8 = *(uint32_u *)v5;
                *(uint64_u *)&local_c0[96] = 0;
                sub_141fbd0c0(v7, v8, ((struct s_14006be10_32 *)(local_c0)), v6);
                sub_140644920(((struct s_140005030_32 *)(local_c8)));
            }
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    sub_14369cd80(a1);
    a1->f0x8d_8 = a1->f0x8d_8 & 0xfb;
    return;
}

void sub_14369bb80(struct s_14369bb80_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_14369bb80_32 *v3;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x40148_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((struct s_14369bb80_32 *)(*(ptr_u *)(a1->f0x40140_64 + ((uint64_t)(a2 % v2) << 3))));
    for (; v3 != NULL; v3 = ((struct s_14369bb80_32 *)(v3->f0x10_64))) {
        if (v3->f0x0_32 == a2) {
            *(uint32_u *)(v3->f0x8_64 + 240) = *(uint32_u *)&g_14abbef40 + 3000;
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14369bbf0(struct s_14369bbf0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x24_32 = 0;
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 16)));
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_14369bc60(struct s_14369bc60_0 *a1, struct s_141ba9860_0 *a2)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_44[4];
    uint8_t local_40[17];

    v1 = a1->f0x2e8_16;
    *(uint16_u *)local_44 = v1;
    v2 = a1->f0x2ea_8;
    *(uint8_t *)&local_44[2] = v2;
    *(uint8_t *)&local_44[3] = 0;
    sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_40)), ((struct s_140143bb0_42 *)(local_44)));
    if (*(uint8_t *)&local_40[16] == 1) {
        v3 = *(uint32_u *)&local_40[12];
        v4 = (uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v3 & 0xf) << 2);
        *(uint16_u *)(v4 + 16) = v1;
        *(uint8_t *)(v4 + 18) = v2;
        *(uint8_t *)(v4 + 19) = 0;
    }
    sub_14369c680(a1, a2); return;
}

struct s_14369bcf0_0 *sub_14369bcf0(struct s_14369bcf0_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4)
{
    void *v1;

    a1->f0x0_16 = a2;
    a1->f0x2_8 = a3;
    a1->f0x3_8 = 0;
    a1->f0x4_32 = a4;
    a1->f0xc_8 = 0;
    v1 = ((char *)((void *)a1)) + 48;
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x10_64 = 32;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 456) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 528) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 536) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 688) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 696) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 848) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 856) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 928) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 936) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1008) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1016) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1088) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1096) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1168) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1176) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1248) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1256) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1328) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1336) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1408) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1416) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1488) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1496) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1568) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1576) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1648) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1656) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1728) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1736) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1808) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1816) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1888) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1896) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1968) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1976) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2048) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2056) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2136) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2208) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2216) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2288) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2296) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2368) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2376) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2448) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2456) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2528) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2536) = 0x8080808080808080;
    a1->f0xa30_64 = 0;
    a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
    return a1;
}

struct s_14369be40_0 *sub_14369be40(struct s_14369be40_0 *a1, struct s_1422d5c40_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_1422d5c40(a1, a2);
    return a1;
}

void sub_14369bf70(struct s_14369bf70_0 *a1, struct s_14369bf70_1 *a2)
{
    uint32_t v1, v4, v5, v12, v13, v24, v28, v37, v38, v43;
    uint64_t v2, v7, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v30, v32, v34, v35, v39, v40;
    struct s_14369bf70_32 *v3, *v6, *v9, *v10, *v50;
    void *v8, *v11, *v14, *v15, *v25, *v29, *v31, *v33, *v36, *v41, *v45, *v46, *v47, *v48, *v49, *v51,
        *v52, *v53;
    uint128_t v42;
    struct s_14369bf70_1 *v44;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = (struct s_14369bf70_32 *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 9) {
            v5 = v1;
            v3 = ((struct s_14369bf70_32 *)(((char *)((void *)a1)) + 32));
        } else {
            v3 = (struct s_14369bf70_32 *)sub_144d9c140(16, (uint64_t)v4 * 2624);
            v5 = a1->f0x4_32;
        }
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (struct s_14369bf70_32 *)a1->f0x10_64;
            local_84 = v4;
            local_70 = (uint64_t)a2;
            local_80 = (uint64_t)a1;
            local_78 = (uint64_t)v3;
            v7 = (uint64_t)v5 * 2624;
            v8 = ((char *)((void *)v6)) + v7;
            local_60 = v7;
            local_68 = (uint64_t)v8;
            v9 = v3;
            v10 = v6;
            do {
                if (v9 == NULL) goto continue_b31;
                v11 = ((char *)((void *)v9)) + 48;
                v9->f0x0_16 = v10->f0x0_16;
                v9->f0x2_8 = v10->f0x2_8;
                v9->f0x3_8 = 0;
                v9->f0x4_64 = v10->f0x4_64;
                v9->f0xc_8 = v10->f0xc_8;
                v9->f0x20_64 = (uint64_t)v11;
                *(uint64_u *)v11 = 0x8080808080808080;
                v9->f0x10_64 = 32;
                *(uint64_u *)(((char *)(v11)) + 8) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 128) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 136) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 208) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 216) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 288) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 296) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 368) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 376) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 448) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 456) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 528) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 536) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 608) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 616) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 688) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 696) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 768) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 776) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 848) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 856) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 928) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 936) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1008) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1016) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1088) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1096) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1168) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1176) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1248) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1256) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1328) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1336) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1408) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1416) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1488) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1496) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1568) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1576) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1648) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1656) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1728) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1736) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1808) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1816) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1888) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1896) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1968) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 1976) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2048) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2056) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2128) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2136) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2208) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2216) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2288) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2296) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2368) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2376) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2448) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2456) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2528) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v9)) + 2536) = 0x8080808080808080;
                v12 = v10->f0x10_32;
                v13 = v10->f0x14_32;
                if ((((v12 & 0xfffffff) == 32) & (v13 != 0)) != 1) {
                    v9->f0x10_32 = v12;
                    v9->f0x14_32 = v13;
                    v10->f0x14_32 = 0;
                    v9->f0x20_64 = (uint64_t)v11;
                    v14 = ((char *)((void *)v10)) + 48;
                    v15 = (void *)v10->f0x20_64;
                    if (v14 == v15) {
                        v14 = v15;
                    } else {
                        v9->f0x20_64 = (uint64_t)v15;
                        v10->f0x20_64 = (uint64_t)v14;
                    }
                    v10->f0x10_32 = 32;
                    *(uint64_u *)v14 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 8) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 80) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 88) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 160) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 168) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 240) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 248) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 320) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 328) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 400) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 408) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 480) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 488) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 560) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 568) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 640) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 648) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 720) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 728) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 800) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 808) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 880) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 888) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 960) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 968) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1040) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1048) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1120) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1128) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1200) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1208) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1280) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1288) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1360) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1368) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1440) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1448) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1520) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1528) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1600) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1608) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1680) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1688) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1760) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1768) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1840) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1848) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1920) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 1928) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2000) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2008) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2080) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2088) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2160) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2168) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2240) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2248) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2320) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2328) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2400) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2408) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2480) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v14)) + 2488) = 0x8080808080808080;
                } else {
                    if (v13 < 14) {
                        v16 = 32;
                    } else {
                        v17 = mulhi_u64((uint64_t)v13 * 100 + 86, 0x2f149902f149903) - 1;
                        v18 = (v17 >> 1) | v17;
                        v19 = (v18 >> 2) | v18;
                        v20 = (v19 >> 4) | v19;
                        v21 = (v20 >> 8) | v20;
                        v22 = (v21 >> 16) | v21;
                        v23 = (v22 >> 32) | v22;
                        if (v23 < 527) {
                            v16 = 32;
                        } else {
                            v9->f0x20_64 = (uint64_t)v11;
                            v9->f0x10_32 = 32;
                            v24 = (uint32_t)((v23 + 1) >> 4);
                            v25 = (void *)sub_144d9c140(16, ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6));
                            if (v25 == NULL) {
                                v25 = v11;
                            }
                            v9->f0x20_64 = (uint64_t)v25;
                            v9->f0x10_32 = v24;
                            v16 = v24;
                            v11 = v25;
                        }
                    }
                    v26 = (v16 << 4) + (v16 << 6);
                    v27 = 0;
                    do {
                        *(uint64_u *)(((char *)(v11)) + v27) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v11)) + v27 + 8) = 0x8080808080808080;
                        v27 = v27 + 80;
                    } while (v26 != v27);
                    v28 = v10->f0x10_32;
                    if (v28 != 0) {
                        v29 = (void *)v10->f0x20_64;
                        v30 = (uint64_t)v28 * 80 + (uint64_t)v29;
                        do {
                            v31 = ((char *)(v29)) + 16;
                            v32 = 0;
                            do {
                                v33 = ((char *)(v29)) + v32;
                                if (sub_overflow_s8(0, *(uint8_t *)v33)) goto continue_b23;
                                v34 = v32 << 2;
                                v35 = sub_144db9200(((struct s_140008d40_0 *)(((char *)(v31)) + v34)), 4);
                                v36 = (void *)v9->f0x20_64;
                                v37 = v9->f0x10_32 - 1;
                                v38 = ((uint32_t)v35 >> 7) & v37;
                                v39 = v38 * 80;
                                v40 = v38;
                                for (;;) {
                                    v41 = ((char *)(v36)) + v39;
                                    v42 = *(uint128_t *)v41;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    if (v43 != 0) break;
                                    v40 = ((uint32_t)v40 + 1) & v37;
                                    v39 = v40 * 80;
                                }
                                v44 = (struct s_14369bf70_1 *)(uint64_t)ctz32(v43);
                                *(uint8_t *)(((char *)(v41)) + (uint64_t)v44) = (uint8_t)v35 & 0x7f;
                                v45 = ((char *)(v29)) + v34;
                                v46 = ((char *)(v41)) + ((uint64_t)v44 << 2);
                                *(uint16_u *)(((char *)(v46)) + 16) = *(uint16_u *)(((char *)(v45)) + 16);
                                *(uint8_t *)(((char *)(v46)) + 18) = *(uint8_t *)(((char *)(v45)) + 18);
                                *(uint8_t *)(((char *)(v46)) + 19) = 0;
                                *(uint8_t *)v33 = 128;
                            continue_b23:
                                v32 = v32 + 1;
                            } while (v32 != 16);
                            v29 = ((char *)(v29)) + 80;
                        } while ((uint64_t)v29 != v30);
                    }
                    v9->f0x14_32 = v10->f0x14_32;
                    v10->f0x14_32 = 0;
                }
                v9->f0xa30_64 = v10->f0xa30_64;
            continue_b31:
                v10 = ((struct s_14369bf70_32 *)(((char *)((void *)v10)) + 2624));
                v9 = ((struct s_14369bf70_32 *)(((char *)((void *)v9)) + 2624));
            } while (v10 != v8);
            v47 = ((char *)((void *)v6)) + 48;
            do {
                sub_1406ac4a0(((struct s_1400056a0_0 *)(((char *)(v47)) - 32)));
                v48 = ((char *)(v47)) - 16;
                v49 = *(ptr_u *)v48;
                if (__builtin_expect(!!(v47 != v49 && v49 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v49)));
                }
                *(uint64_u *)v48 = 0;
                v47 = ((char *)(v47)) + 2624;
                v7 = v7 - 2624;
            } while (v7 != 0);
        }
        v50 = (struct s_14369bf70_32 *)a1->f0x10_64;
        if (((v50 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v50)) == 0) {
            sub_144d9c130(((uint64_t)(v50)));
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v51 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 2624;
        *(uint16_u *)v51 = a2->f0x0_16;
        v52 = ((char *)(v51)) + 48;
        v53 = ((char *)(v51)) + 16;
        *(uint8_t *)(((char *)(v51)) + 2) = a2->f0x2_8;
        *(uint8_t *)(((char *)(v51)) + 3) = 0;
        *(uint64_u *)(((char *)(v51)) + 4) = a2->f0x4_64;
        *(uint8_t *)(((char *)(v51)) + 12) = a2->f0xc_8;
        *(ptr_u *)(((char *)(v51)) + 32) = v52;
        *(uint64_u *)v53 = 32;
        *(uint64_u *)v52 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v52)) + 8) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 128) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 136) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 208) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 216) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 288) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 296) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 368) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 376) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 448) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 456) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 528) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 536) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 608) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 616) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 688) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 696) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 768) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 776) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 848) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 856) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 928) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 936) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1008) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1016) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1088) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1096) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1168) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1176) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1248) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1256) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1328) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1336) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1408) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1416) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1488) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1496) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1568) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1576) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1648) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1656) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1728) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1736) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1808) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1816) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1888) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1896) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1968) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 1976) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2048) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2056) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2128) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2136) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2208) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2216) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2288) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2296) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2368) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2376) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2448) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2456) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2528) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v51)) + 2536) = 0x8080808080808080;
        sub_1422d5c40(((struct s_1400056a0_0 *)(v53)), ((struct s_14037f420_0 *)(((char *)((void *)a2)) + 16)));
        *(uint64_u *)(((char *)(v51)) + 2608) = a2->f0xa30_64;
    }
    return;
}

void sub_14369c680(struct s_14369c680_0 *a1, struct s_141ba9860_0 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4;
    uint8_t local_5c[3];
    uint8_t local_58[17];

    if (a1->f0x19c_32 == 0) {
        VCALL(a1, 83)(a1, a2); return;
    }
    v1 = 0;
    do {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_5c)), *(uint32_u *)(a1->f0x1a0_64 + (v1 << 2)));
        v2 = *(uint8_t *)&local_5c[2];
        v3 = *(uint16_u *)local_5c;
        if (((v3 != 0) & (v2 != 0)) != 1) goto continue_b5;
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_58)), ((struct s_140143bb0_42 *)(local_5c)));
        if (*(uint8_t *)&local_58[16] == 1) {
            v4 = *(uint32_u *)&local_58[12];
            v5 = (uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v4 & 0xf) << 2);
            *(uint16_u *)(v5 + 16) = v3;
            *(uint8_t *)(v5 + 18) = v2;
            *(uint8_t *)(v5 + 19) = 0;
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x19c_32);
    VCALL(a1, 83)(a1, a2); return;
}

uint64_t sub_14369c760(struct s_14369c760_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    return sub_143ddd2c0(v1, a1->f0x4_32);
}

uint64_t sub_14369c770(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14a9b3e88;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9b3e80;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    return 0;
}

void sub_14369c7a0(struct s_14369c7a0_0 *a1, struct s_14369c7a0_1 *a2)
{
    uint32_t v1, v8, v10;
    uint16_t v2, v6;
    uint8_t v3, v5;
    uint64_t v4;
    struct s_14369c7a0_32 *v7;
    struct s_14369c7a0_33 *v9;
    struct s_144db8640_0 *v11;
    uint16_t local_28;
    uint16_t local_24;
    uint64_t local_20;

    v1 = a1->f0x8c_32;
    if (__builtin_expect(!!((int16_t)v1 < 0), 1)) {
        if ((v1 >> 14) & 1) {
            return;
        }
        if ((uint8_t)sub_145071430(a1, 0, 0, 1) == 0) {
            return;
        }
        v2 = a2->f0x0_16;
        local_24 = v2;
        v3 = a2->f0x2_8;
        v4 = (uint64_t)&local_24;
    } else {
        v5 = a2->f0x2_8;
        v3 = v5;
        v6 = a2->f0x0_16;
        if (__builtin_expect(!!(((v6 != 0) & (v5 != 0)) != 1), 0)) {
            return;
        }
        v7 = (struct s_14369c7a0_32 *)a1->f0x1f0_64;
        if (v7 == NULL || a1->f0x84_32 != 1) {
            return;
        }
        v8 = v7->f0xbd8_32;
        if (v8 == 0) {
            if ((v7->f0xc0_64 & 0x40000000000001) == 1 || a1->f0x78_32 == 14) {
                return;
            }
            v9 = (struct s_14369c7a0_33 *)sub_145071880();
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_20, a2->f0x0_16, a2->f0x2_8);
            v10 = *(uint32_u *)&g_14a9b3f50;
            v11 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_20)));
            if ((uint8_t)sub_1452d2920(v11, 0, 0.5f, v10) == 0) {
                if ((uint8_t)sub_1452d2920(v11, 0, -0.5f, v10) == 0) {
                    return;
                }
            }
            sub_1452e0ea0(a1, 4);
            sub_14369c940(((struct s_14369c940_0 *)(a1)));
            sub_14369ca00(a1);
            return;
        }
        if (v8 != 2 || (a1->f0xdc_32 & 0x2000000) == 0) {
            return;
        }
        local_28 = v6;
        v4 = (uint64_t)&local_28;
    }
    *(uint8_t *)(v4 + 2) = v3;
    *(uint8_t *)(v4 + 3) = 0;
    sub_140880470(a1, ((struct s_140143bb0_42 *)(v4)));
    return;
}

uint64_t sub_14369c910(struct s_14369c910_0 *a1, struct s_14369c910_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint8_t local_4[4];

    v1 = a2->f0x0_16;
    v2 = a1->f0x0_64;
    v3 = a1->f0x10_64;
    *(uint16_u *)local_4 = v1;
    *(uint8_t *)&local_4[2] = a2->f0x2_8;
    *(uint8_t *)&local_4[3] = 0;
    return ((fn_t)v2)(v3, local_4, v2, v1);
}

void sub_14369c940(struct s_14369c940_0 *a1)
{
    uint32_t v1, v8;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    struct s_141fbd0c0_0 *v7;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x8e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8e8_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint32_u *)v5 != 0) {
            v6 = a1->f0x248_32;
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v5)) + 4));
            v7 = (struct s_141fbd0c0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v5)) + 8));
            *(uint128_u *)&local_c0[80] = 0;
            v8 = *(uint32_u *)v5;
            *(uint64_u *)&local_c0[96] = 0;
            sub_141fbd0c0(v7, v8, ((struct s_14006be10_32 *)(local_c0)), v6);
            sub_140644920(((struct s_140005030_32 *)(local_c8)));
        }
        v4 = v4 + 12;
    } while (v3 != v4);
    return;
}

void sub_14369ca00(struct s_14369ca00_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8;
    struct s_14369ca00_32 *v5;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[32];
    uint8_t local_a8[5];
    uint8_t local_98[88];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x248_32;
    v2 = a1->f0x24c_32;
    v3 = a1->f0x24_32;
    sub_145072400(((struct s_1400ff690_0 *)(local_108)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 48)));
    v4 = a1->f0x440_32;
    sub_140019da0(a1->f0x444_32, &local_10c);
    v5 = (struct s_14369ca00_32 *)a1->f0x250_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x170_32;
    }
    v7 = a1->f0x448_32;
    *(uint32_u *)local_a8 = v3;
    *(uint8_t *)&local_a8[4] = 255;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_108)));
    v8 = local_10c;
    *(uint32_u *)&local_98[64] = v1;
    *(uint32_u *)&local_98[68] = v4;
    *(ptr_u *)local_c8 = local_a8;
    *(uint32_u *)&local_98[72] = v8;
    *(ptr_u *)&local_c8[8] = (void *)sub_14369cb00;
    *(ptr_u *)&local_c8[16] = (void *)sub_14369cc10;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_98[76] = v6;
    *(uint32_u *)&local_98[80] = v7;
    *(uint32_u *)&local_98[84] = v2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    return;
}

void sub_14369cb00(struct s_14369cb00_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144ef3fe0_0 *v3;
    struct s_14369cb00_32 *v4;
    struct class_1462b03e0 *v7;
    uint8_t local_158[16];
    uint8_t local_148[296];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), local_158);
    v1 = a1->f0x38_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144ef3fe0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    ((struct class_146238230 *)((struct class_146238230 *)local_148))->ctor(a1->f0x0_32, a1->f0x4_8, v3, ((uint64_t)(local_158)), a1->f0x50_32, a1->f0x54_32, a1->f0x58_32, a1->f0x5c_32, a1->f0x60_32, a1->f0x64_32);
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_148, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
    return;
}

void sub_14369cc10(struct s_14369cc10_0 *a1, struct s_14369cc10_1 *a2)
{
    void *v1, *v2;

    if (a1 != NULL) {
        v1 = ((char *)((void *)a1)) + 16;
        v2 = ((char *)((void *)a2)) + 16;
        a1->f0x4_8 = a2->f0x4_8;
        a1->f0x0_32 = a2->f0x0_32;
        sub_145072400(((struct s_1400ff690_0 *)(v1)), ((struct s_1404e9720_34 *)(v2)));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        a1->f0x60_64 = a2->f0x60_64;
    }
    return;
}

void sub_14369cc60(struct s_14369cc60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_14369cc60_32 *v4;

    if ((uint8_t)sub_145071430(a1, 0, 0, 1) == 0) {
        return;
    }
    if (a2 == 3) {
        VCALL(a1, 61)(a1, 0);
        sub_140509bd0(a1);
        if (a1->f0x28_32 != 3) {
            return;
        }
        a1->f0x2bc_32 = 0;
        if ((int8_t)a1->f0x8a_8 < 0) {
            v1 = 6;
        } else {
            v1 = 0;
        }
    } else {
        if (a2 != 2) {
            VCALL(a1, 60)(a1, 0);
            if (a1->f0x28_32 != 3) {
                return;
            }
            sub_1401ae630(a1, 7);
            a1->f0x2bc_32 = *(uint32_u *)&g_14abbef40;
            v2 = *(uint64_u *)&g_14ab56e38;
            if (v2 == 0) {
                v3 = 0x1ffff;
            } else {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            }
            a1->f0x1f8_32 = v3;
            return;
        }
        if (a1->f0x28_32 == 3 && (a1->f0xe4_8 & 1) == 0) {
            a1->f0x2bc_32 = 0;
        }
        if ((a1->f0xde_8 & 0x40) != 0) {
            return;
        }
        v1 = 3;
    }
    sub_1401ae630(a1, v1); return;
}

void sub_14369cd80(struct s_14369cd80_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8;
    struct s_14369cd80_32 *v5;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[32];
    uint8_t local_a8[5];
    uint8_t local_98[88];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x248_32;
    v2 = a1->f0x24c_32;
    v3 = a1->f0x24_32;
    sub_145072400(((struct s_1400ff690_0 *)(local_108)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 48)));
    v4 = a1->f0x440_32;
    sub_140019da0(a1->f0x444_32, &local_10c);
    v5 = (struct s_14369cd80_32 *)a1->f0x250_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x170_32;
    }
    v7 = a1->f0x448_32;
    *(uint32_u *)local_a8 = v3;
    *(uint8_t *)&local_a8[4] = 255;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_108)));
    v8 = local_10c;
    *(uint32_u *)&local_98[64] = v1;
    *(uint32_u *)&local_98[68] = v4;
    *(ptr_u *)local_c8 = local_a8;
    *(uint32_u *)&local_98[72] = v8;
    *(ptr_u *)&local_c8[8] = (void *)sub_14369ce80;
    *(ptr_u *)&local_c8[16] = (void *)sub_14369cc10;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_98[76] = v6;
    *(uint32_u *)&local_98[80] = v7;
    *(uint32_u *)&local_98[84] = v2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    return;
}
