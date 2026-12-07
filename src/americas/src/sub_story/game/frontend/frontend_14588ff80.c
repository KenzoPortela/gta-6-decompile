#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ff80.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c660.h"
#include "americas/src/sub_story/game/audio/audio_141b9c9c0.h"
#include "americas/src/sub_story/game/audio/audio_141b9ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_14588ff80(void)
{
    struct s_141b9c660_0 *v1;

    v1 = (struct s_141b9c660_0 *)sub_144f97130(552);
    sub_14588ffb0(v1);
    *(ptr_u *)&g_14a02df80 = v1;
    return sub_141b9c660(v1);
}

struct s_14588ffb0_0 *sub_14588ffb0(struct s_14588ffb0_0 *a1)
{
    sub_14588ffe0(a1);
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0;
    return a1;
}

struct s_14588ffe0_0 *sub_14588ffe0(struct s_14588ffe0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21;

    v1 = (void *)a1 + 24;
    a1->f0x2f_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 23) = 0;
    a1->f0x24_64 = 0;
    sub_141b9c9c0(a1);
    sub_141b9ca20(v1);
    v2 = (void *)a1 + 48;
    a1->f0x5f_8 = 0;
    v3 = (void *)a1 + 72;
    *(uint128_u *)v2 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 71) = 0;
    a1->f0x54_64 = 0;
    sub_141b9c9c0(v2);
    sub_141b9ca20(v3);
    v4 = (void *)a1 + 96;
    a1->f0x8f_8 = 0;
    v5 = (void *)a1 + 120;
    *(uint128_u *)v4 = 0;
    a1->f0x70_32 = 0;
    *(uint128_u *)((void *)a1 + 119) = 0;
    a1->f0x84_64 = 0;
    sub_141b9c9c0(v4);
    sub_141b9ca20(v5);
    v6 = (void *)a1 + 144;
    a1->f0xbf_8 = 0;
    v7 = (void *)a1 + 168;
    *(uint128_u *)v6 = 0;
    a1->f0xa0_32 = 0;
    *(uint128_u *)((void *)a1 + 167) = 0;
    a1->f0xb4_64 = 0;
    sub_141b9c9c0(v6);
    sub_141b9ca20(v7);
    v8 = (void *)a1 + 192;
    a1->f0xef_8 = 0;
    v9 = (void *)a1 + 216;
    *(uint128_u *)v8 = 0;
    a1->f0xd0_32 = 0;
    *(uint128_u *)((void *)a1 + 215) = 0;
    a1->f0xe4_64 = 0;
    sub_141b9c9c0(v8);
    sub_141b9ca20(v9);
    v10 = (void *)a1 + 240;
    a1->f0x11f_8 = 0;
    v11 = (void *)a1 + 264;
    *(uint128_u *)v10 = 0;
    a1->f0x100_32 = 0;
    *(uint128_u *)((void *)a1 + 263) = 0;
    a1->f0x114_64 = 0;
    sub_141b9c9c0(v10);
    sub_141b9ca20(v11);
    v12 = (void *)a1 + 288;
    a1->f0x14f_8 = 0;
    v13 = (void *)a1 + 312;
    *(uint128_u *)v12 = 0;
    a1->f0x130_32 = 0;
    *(uint128_u *)((void *)a1 + 311) = 0;
    a1->f0x144_64 = 0;
    sub_141b9c9c0(v12);
    sub_141b9ca20(v13);
    v14 = (void *)a1 + 336;
    a1->f0x17f_8 = 0;
    v15 = (void *)a1 + 360;
    *(uint128_u *)v14 = 0;
    a1->f0x160_32 = 0;
    *(uint128_u *)((void *)a1 + 359) = 0;
    a1->f0x174_64 = 0;
    sub_141b9c9c0(v14);
    sub_141b9ca20(v15);
    v16 = (void *)a1 + 384;
    a1->f0x1af_8 = 0;
    v17 = (void *)a1 + 408;
    *(uint128_u *)v16 = 0;
    a1->f0x190_32 = 0;
    *(uint128_u *)((void *)a1 + 407) = 0;
    a1->f0x1a4_64 = 0;
    sub_141b9c9c0(v16);
    sub_141b9ca20(v17);
    v18 = (void *)a1 + 432;
    a1->f0x1df_8 = 0;
    v19 = (void *)a1 + 456;
    *(uint128_u *)v18 = 0;
    a1->f0x1c0_32 = 0;
    *(uint128_u *)((void *)a1 + 455) = 0;
    a1->f0x1d4_64 = 0;
    sub_141b9c9c0(v18);
    sub_141b9ca20(v19);
    v20 = (void *)a1 + 480;
    a1->f0x20f_8 = 0;
    v21 = (void *)a1 + 504;
    *(uint128_u *)v20 = 0;
    a1->f0x1f0_32 = 0;
    *(uint128_u *)((void *)a1 + 503) = 0;
    a1->f0x204_64 = 0;
    sub_141b9c9c0(v20);
    sub_141b9ca20(v21);
    a1->f0x210_32 = 0;
    return a1;
}
