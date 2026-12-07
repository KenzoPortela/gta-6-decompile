#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142564f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/network/network_1412e02e0.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/scene/scene_1413247a0.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/stats/stats_141345a80.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/network/network_1419e5590.h"
#include "americas/src/sub_story/game/audio/audio_141f887d0.h"
#include "americas/src/sub_story/game/audio/audio_141f88880.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145d9fe60.h"

void sub_142564f90(void *a1, uint32_t a2, struct s_142564f90_2 *a3)
{
    uint32_t v1, v4, v5, v8;
    struct s_142564f90_33 *v2;
    struct s_142564f90_32 *v3;
    void *v6;
    uint64_t v7;
    struct s_142564f90_35 *v9;
    struct s_1412e02e0_0 *v10;
    uint64_t local_28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142564f90_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((char *)(a1)) + 8;
    local_28 = 0;
    if ((uint8_t)sub_141f887d0(v2, ((struct s_1401eb240_34 *)(v6)), &local_28) != 0) {
        if ((uint8_t)sub_141f88880(a3->f0x9c_32) != 0) {
            v7 = ((uint64_t)(sub_1450e1520(v2->f0x9c_32)));
            if (v7 == 0) {
                return;
            }
            sub_1425650c0(((struct s_1425650c0_0 *)(v7 + 88)), a3, ((struct class_146396a60 *)(local_28))); return;
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
    sub_141276940(a2);
    if (v2 == NULL) {
        return;
    }
    v8 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v8) + 16) & 2) != 0) {
        return;
    }
    v9 = (struct s_142564f90_35 *)sub_1450e1520(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1412e02e0_0 *)sub_141345990(v9->f0x17c_32, ((void *)(v9->f0x180_64)), ((struct s_1401eb240_34 *)(v6)));
    if (v10 == NULL) {
        return;
    }
    sub_1412e02e0(v10, 0xffffffff); return;
}

void sub_1425650c0(struct s_1425650c0_0 *a1, struct s_1425650c0_1 *a2, struct s_1425650c0_2 *a3)
{
    uint64_t v1, v10, v11;
    void *v2, *v16;
    struct s_1412e02e0_0 *v3;
    uint32_t v4, v6, v7, v9;
    struct s_1425650c0_33 *v5;
    struct s_1412e0310_1 *v8;
    struct s_1425650c0_34 *v12;
    struct s_145d9fe60_0 *v13;
    struct s_1425650c0_35 *v14;
    struct s_141345a80_0 *v15;
    uint64_t local_e0;
    uint8_t local_d8[136];

    v1 = ((uint64_t)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8))));
    v2 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)local_d8 = *(uint128_u *)v2;
    *(uint32_u *)&local_d8[16] = 0;
    v3 = (struct s_1412e02e0_0 *)sub_141345990(a1->f0x124_32, ((void *)(a1->f0x128_64)), ((struct s_1401eb240_34 *)(local_d8)));
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x9c_32;
    local_e0 = v1;
    v5 = (struct s_1425650c0_33 *)sub_14523f870(v4);
    sub_1412e02e0(v3, 0xffffffff);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(4, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        v6 = *(uint32_u *)(local_e0 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) {
            v7 = v6;
        } else {
            v7 = *(uint32_u *)&g_14ab45df0;
        }
        sub_14509c0b0(a2, v7, 0, 0);
    }
    sub_1413247a0(v5, a3);
    v8 = (struct s_1412e0310_1 *)v5->f0x28_64;
    v9 = (uint32_t)sub_140bff3c0(((struct s_140064f50_34 *)(a3)));
    v10 = sub_140bff390(a3->f0x54_32, ((struct s_1400b2bd0_32 *)(a3->f0x78_64)));
    v11 = v5->f0x11a0_32;
    v12 = (struct s_1425650c0_34 *)local_e0;
    *(uint128_t *)local_d8 = *(uint128_u *)v2;
    *(uint32_u *)&local_d8[16] = 0;
    sub_1412e0310(((struct s_1400016d0_33 *)(a2)), v8, ((struct s_1401eb240_34 *)(local_d8)), v11, ((uint64_t)(v12)), ((uint64_t)(v5)), (uint32_t)v10, v9);
    if ((uint8_t)sub_1450e1330(v8, 168) != 0) {
        sub_141430800(((struct s_1400016d0_33 *)(a2)), 14, 1, 0);
    }
    v13 = (struct s_145d9fe60_0 *)sub_14504f500(a2->f0x9c_32);
    if (v13 != NULL) {
        sub_145d9fe60(v13);
    }
    sub_1414f5930(((char *)(sub_144f3a1d0(v12->f0x9c_32))) + 5136);
    sub_1419e5590(((struct s_1412e00a0_33 *)(v3)), a2);
    v14 = (struct s_1425650c0_35 *)sub_140ae0d70(((struct s_140ae0d70_0 *)(a1)), a2, 0);
    v15 = (struct s_141345a80_0 *)sub_144f39fd0(a2->f0x9c_32);
    if (v15 != NULL) {
        v16 = (void *)sub_1450ab0d0(v12->f0x9c_32);
        if (v16 != NULL) {
            *(uint32_u *)local_d8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16);
            sub_141345a80(v15, a3, local_d8);
        }
    }
    if (v14->f0x20_32 == -1) {
        *(uint8_t *)&local_d8[106] = 0;
        *(ptr_u *)local_d8 = v12;
        *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
        *(uint128_t *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint64_u *)&local_d8[56] = 0x3f80000000000000;
        *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_d8[64] = 0;
        *(uint64_u *)&local_d8[80] = 0;
        *(uint64_u *)&local_d8[88] = 0x3f80000000000000;
        *(uint16_u *)&local_d8[104] = 0;
        *(uint64_u *)&local_d8[128] = 0xbf800000;
        *(uint64_u *)&local_d8[112] = 0xbf80000000000000;
        *(uint64_u *)&local_d8[120] = 0x3e80000000000000;
        *(uint64_u *)&local_d8[96] = 1024;
        sub_140adf130(a2, local_d8);
    }
    return;
}
