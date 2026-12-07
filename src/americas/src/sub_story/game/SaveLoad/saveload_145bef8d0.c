#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bef8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a950.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beff70.h"

uint64_t sub_145bef8d0(int32_t a1)
{
    uint64_t v1, v7, v8, v9, v14, v33;
    uint32_t v2, v10, v13;
    struct class_1461e0498 *v3;
    struct s_1416471a0_0 *v4;
    struct s_1416471a0_0 *v5;
    struct s_145bef8d0_33 *v6;
    uint16_t v11, v15;
    struct s_1406eb740_0 *v12;
    struct class_1461e0498 *v16;
    struct s_141647630_2 *v17;
    struct s_141647220_0 *v18;
    struct s_141647630_2 *v19;
    struct s_141647200_0 *v20;
    struct s_141647630_2 *v21;
    struct s_141647200_0 *v22;
    struct s_141647630_2 *v23;
    struct s_141647200_0 *v24;
    struct s_141647630_2 *v25;
    struct s_141647200_0 *v26;
    struct s_141647630_2 *v27;
    struct s_141647200_0 *v28;
    struct s_141647630_2 *v29;
    struct s_141647200_0 *v30;
    struct s_140f7d260_2 *v31;
    struct s_141ce8b90_0 *v32;
    uint8_t local_98[28];
    uint8_t local_74[14];
    uint8_t local_66[14];

    v1 = (int64_t)a1 << 4;
    v2 = *(uint32_u *)(g_1487674b4 + v1);
    sub_14501f4a0(local_66, 10, (uint16_t)v2, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint16_u *)&local_66[4] = 7;
    *(uint8_t *)&local_66[13] = *(uint8_t *)&local_66[13] | 0x10;
    v3 = *(ptr_u *)&g_148fcfa88;
    *(uint128_t *)local_98 = 0;
    v4 = (struct s_1416471a0_0 *)sub_145beff70(0, 0x9194f3a736aba6a6, v3, local_66, local_98, 0);
    *(ptr_u *)&g_148fcfa88 = v4;
    *(uint64_u *)&g_148fcfac0 = sub_1416471a0(v4, *(uint64_u *)&g_148fcfac0);
    *(uint128_t *)local_98 = 0;
    v5 = (struct s_1416471a0_0 *)sub_145beff70(0, 0x600670d69d058d75, *(uint64_u *)&g_148fcfa90, local_66, local_98, 0);
    *(ptr_u *)&g_148fcfa90 = v5;
    *(uint64_u *)&g_148fcfac8 = sub_1416471a0(v5, *(uint64_u *)&g_148fcfac8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v6->f0x1440_8 = 1;
        v7 = sub_1400063f0();
        v6->f0x1438_64 = v7;
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v8 = v1 + (uint64_t)g_1487674b0;
    if (v7 != -1) {
        if (*(uint64_u *)&g_148fcfab0 != 0) {
            sub_141b78860(*(uint64_u *)&g_148fcfad8);
            *(uint64_u *)&g_148fcfad8 = 0;
            sub_141b78860(*(uint64_u *)&g_148fcfae0);
            *(uint64_u *)&g_148fcfae0 = 0;
            sub_144faf600(*(uint64_u *)&g_148fcfab0);
            *(uint64_u *)&g_148fcfab0 = 0;
            sub_144faf600(*(uint64_u *)&g_148fcfab8);
            *(uint64_u *)&g_148fcfab8 = 0;
            v9 = *(uint64_u *)&g_148fcfab0;
        } else {
            v9 = 0;
        }
        v10 = (v2 & 0xfffffffe) * (v2 >> 1);
        v11 = (uint32_t)sub_144d9f3c0(42) >> 3;
        *(uint64_u *)&g_148fcfab0 = sub_1406ebaa0(v10, v11, 1, 0, 136, 0, 255, 42, v9);
        *(uint64_u *)&g_148fcfab8 = sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_148fcfab8);
        v12 = *(ptr_u *)&g_148fcfab0;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)&g_148fcfad8 = sub_1406eb740(v12, local_98, 0);
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)&g_148fcfae0 = sub_1406eb740(*(uint64_u *)&g_148fcfab8, local_98, 0);
    }
    v13 = *(uint32_u *)v8;
    v14 = *(uint64_u *)&g_148fcfa98;
    *(uint128_t *)local_98 = 0;
    v15 = v13 >> 1;
    sub_14501f4a0(local_74, 10, v15, v15, 1, 0, 255, 7, 1);
    *(uint64_u *)&g_148fcfa98 = sub_145204e60(0x52ea1232ba53fa84, local_74, 1, 2, 0, 136, 0, local_98, 0, v14);
    sub_14501f4a0(local_74, 26, (uint16_t)v13, (uint16_t)v13, 5, 0, 255, 1, 1);
    *(uint8_t *)&local_74[13] = *(uint8_t *)&local_74[13] | 0x10;
    v16 = *(ptr_u *)&g_148fcfaa0;
    *(uint16_u *)local_74 = (uint16_t)(v13 >> 1);
    *(uint16_u *)&local_74[2] = (uint16_t)(v13 >> 1);
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&g_148fcfaa0 = sub_145beff70(0, 0xb4bfeb7cf38252db, v16, local_74, local_98, 0);
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&g_148fcfaa8 = sub_145beff70(0x270025, 0x7ce4e6e61d3c6ac2, *(uint64_u *)&g_148fcfaa8, local_74, local_98, 0);
    v17 = *(ptr_u *)&g_148fcfad0;
    v18 = *(ptr_u *)&g_148fcfa98;
    *(uint64_u *)local_98 = 2;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint32_u *)&local_98[16] = 7;
    *(uint64_u *)&g_148fcfad0 = sub_141647220(v18, local_98, v17);
    *(uint64_u *)local_98 = 2;
    v19 = *(ptr_u *)&g_148fcfae8;
    v20 = *(ptr_u *)&g_148fcfaa0;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfae8 = sub_141647200(v20, local_98, v19);
    v21 = *(ptr_u *)&g_148fcfaf0;
    v22 = *(ptr_u *)&g_148fcfaa0;
    *(uint64_u *)local_98 = 0x100000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfaf0 = sub_141647200(v22, local_98, v21);
    v23 = *(ptr_u *)&g_148fcfaf8;
    v24 = *(ptr_u *)&g_148fcfaa0;
    *(uint64_u *)local_98 = 0x200000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfaf8 = sub_141647200(v24, local_98, v23);
    v25 = *(ptr_u *)&g_148fcfb00;
    v26 = *(ptr_u *)&g_148fcfaa0;
    *(uint64_u *)local_98 = 0x300000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb00 = sub_141647200(v26, local_98, v25);
    v27 = *(ptr_u *)&g_148fcfb08;
    v28 = *(ptr_u *)&g_148fcfaa0;
    *(uint64_u *)local_98 = 0x400000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb08 = sub_141647200(v28, local_98, v27);
    v29 = *(ptr_u *)&g_148fcfb10;
    v30 = *(ptr_u *)&g_148fcfaa8;
    *(uint64_u *)local_98 = 2;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb10 = sub_141647200(v30, local_98, v29);
    *(uint64_u *)local_98 = 0x100000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb18 = sub_141647200(*(uint64_u *)&g_148fcfaa8, local_98, *(uint64_u *)&g_148fcfb18);
    *(uint64_u *)local_98 = 0x200000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb20 = sub_141647200(*(uint64_u *)&g_148fcfaa8, local_98, *(uint64_u *)&g_148fcfb20);
    *(uint64_u *)local_98 = 0x300000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb28 = sub_141647200(*(uint64_u *)&g_148fcfaa8, local_98, *(uint64_u *)&g_148fcfb28);
    *(uint64_u *)local_98 = 0x400000002;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb30 = sub_141647200(*(uint64_u *)&g_148fcfaa8, local_98, *(uint64_u *)&g_148fcfb30);
    v31 = *(ptr_u *)&g_148fcfb38;
    v32 = *(ptr_u *)&g_148fcfaa0;
    *(uint64_u *)local_98 = 2;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    *(uint64_u *)&g_148fcfb38 = sub_141ce8b90(v32, local_98, v31);
    *(uint64_u *)local_98 = 2;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[8] = 1;
    v33 = sub_141ce8b90(*(uint64_u *)&g_148fcfaa8, local_98, *(uint64_u *)&g_148fcfb40);
    *(uint64_u *)&g_148fcfb40 = v33;
    return v33;
}
