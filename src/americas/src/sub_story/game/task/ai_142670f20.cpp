#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/control/control_140bbc240.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/audio/audio_141d0ea20.h"
#include "americas/src/sub_story/game/network/network_141dfb7c0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/audio/audio_1421c6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/animation/animation_1422a2f30.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/task/ai_142363b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/renderer/renderer_1425710d0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/task/ai_14257f780.h"
#include "americas/src/sub_story/game/task/ai_14257f8a0.h"
#include "americas/src/sub_story/game/script/script_14258dcc0.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/network/network_142655020.h"
#include "americas/src/sub_story/game/renderer/renderer_142724c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142724f40.h"
#include "americas/src/sub_story/game/audio/audio_1427252a0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_1429ed6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/task/ai_142cfdca0.h"
#include "americas/src/sub_story/game/physics/physics_14300af20.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d3e0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/system/system_1439566c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/task/ai_143b24ff0.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/stats/stats_143d82a70.h"
#include "americas/src/sub_story/game/stats/stats_143d95a40.h"
#include "americas/src/sub_story/game/stats/stats_143d95b70.h"
#include "americas/src/sub_story/game/task/ai_143e81510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2f710.h"
#include "americas/src/sub_story/game/physics/physics_143f44440.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a6a0.h"
#include "americas/src/sub_story/game/scene/scene_144116b50.h"
#include "americas/src/sub_story/game/task/ai_14415a200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/script/script_1457fa7a0.h"
#include "americas/src/sub_story/game/peds/peds_1458c0940.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"
#include "americas/src/sub_story/game/audio/audio_145a883b0.h"
#include "americas/src/sub_story/game/task/ai_145a956c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/network/network_145afb240.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21390.h"
#include "americas/src/sub_story/game/scene/scene_145b49ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68930.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7af40.h"
#include "americas/src/sub_story/game/network/network_145b84a60.h"
#include "americas/src/sub_story/game/network/network_145b84b20.h"
#include "americas/src/sub_story/game/animation/animation_145be03c0.h"
#include "americas/src/sub_story/game/task/ai_145c11e90.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b690.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ccb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c47210.h"
#include "americas/src/sub_story/game/task/ai_145c632f0.h"
#include "americas/src/sub_story/game/physics/physics_145cbfc10.h"
#include "americas/src/sub_story/game/audio/audio_145d26af0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54c70.h"

int8_t sub_142670f20(void)
{
    sub_142670f60(2);
    return 1;
}

int8_t sub_142670f40(void)
{
    sub_140144b50(((struct s_140142f00_32 *)(*(uint64_u *)&g_149975388)));
    return 1;
}

void sub_142670f60(uint32_t a1)
{
    struct s_142670f60_32 *v1;
    uint64_t v2;
    struct class_1461867f0 *v3;
    struct class_146186e20 *v4;
    struct class_1462e3f50 *v5;
    struct class_14651ca30 *v6;
    struct class_14651c9a0 *v7;

    if (__builtin_expect(!!(a1 == 32), 0)) {
        *(uint64_u *)&g_1476d57b0 = 0;
        *(uint8_t *)&g_149975a50 = 0;
        *(uint8_t *)&g_149975a51 = 0;
        *(uint64_u *)&g_1476d57b7 = 0;
    } else if (a1 == 2) {
        *(ptr_u *)&g_1476d5bd0 = (void *)sub_140068c00;
        sub_145afb240();
        sub_145cbfc10();
        sub_145aec020();
        sub_145b84b20();
        sub_145b68930();
        sub_145a956c0();
        v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x6fd4ce56, 1);
        sub_145b21390((uint32_t)v2);
        sub_145b49ff0();
        sub_145d26b00();
        sub_145a79a60();
        sub_145b7af40();
        sub_145be03c0();
        v3 = (struct class_1461867f0 *)sub_144f97130(1992);
        ((struct class_1461867f0 *)(v3))->ctor();
        *(ptr_u *)&g_1499aad40 = v3;
        ((struct class_1461867f0 *)(v3))->sub_1421c7200();
        v4 = (struct class_146186e20 *)sub_144f97130(1464);
        ((struct class_146186e20 *)(v4))->ctor();
        *(ptr_u *)&g_1476d5bd8 = v4;
        sub_14220e120(v4);
        sub_1457fa7a0();
        sub_145c3b690();
        sub_145b84a60();
        sub_145a883b0();
        sub_145c11e90();
        sub_145c37d60();
        sub_145c47210();
        sub_1422d3780();
        sub_145c632f0();
        v5 = (struct class_1462e3f50 *)sub_144f97130(4424);
        ((struct class_1462e3f50 *)(v5))->ctor();
        *(ptr_u *)&g_149f13f20 = v5;
        sub_1427252a0(v5);
        v6 = (struct class_14651ca30 *)sub_144f97130(2512);
        ((struct class_14651ca30 *)(v6))->ctor();
        *(ptr_u *)&g_14a210c48 = v6;
        ((struct class_14651ca30 *)(v6))->sub_1439569b0();
        v7 = (struct class_14651c9a0 *)sub_144f97130(2648);
        ((struct class_14651c9a0 *)(v7))->ctor();
        *(ptr_u *)&g_1499a9f80 = v7;
        sub_143910450(((struct s_140141730_0 *)(v7)));
        sub_145c3ccb0();
        sub_1458c0940();
        sub_143c60bc0(__noarg, __noarg);
        *(uint8_t *)(*(uint64_u *)&g_149975388 + 6969) = 1;
        sub_145d54c70(); return;
    }
    return;
}

__regs_t sub_142671110(uint32_t a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1, v5, v6, v9, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct class_1462e3f50 *v2;
    struct class_146186e20 *v3;
    struct class_1461867f0 *v4;
    struct s_1421b9400_0 *v7;
    struct s_142671110_32 *v8;
    struct s_142671110_33 *v10;
    uint32_t v11, v12, v14;
    void *v13, *v15;
    struct class_1462095a0 *v16;
    uint8_t local_2c[12];

    if (__builtin_expect(!!(a1 == 1), 1)) {
        sub_1425710d0();
        *(uint32_u *)&g_14875b6c4 = 0;
        v1 = *(uint64_u *)&g_14875b6c8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_14875b6c8 = 0;
        *(uint32_u *)&g_14875b6c0 = 0;
        sub_143d82a70();
        sub_143d972c0();
        sub_143d95a40();
        sub_1422d38d0();
        v2 = ((struct class_1462e3f50 *)(*(ptr_u *)&g_149f13f20));
        if (v2 != NULL) {
            ((struct class_1462e3f50 *)(v2))->sub_142725140();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
        *(uint64_u *)&g_149f13f20 = 0;
        sub_143e81510();
        v3 = ((struct class_146186e20 *)(*(ptr_u *)&g_1476d5bd8));
        if (v3 != NULL) {
            v3->vt->vf0(v3, 1);
        }
        *(uint64_u *)&g_1476d5bd8 = 0;
        sub_1429ed960();
        sub_14402a870();
        sub_143b25140();
        sub_143f302b0(__noarg, __noarg, __noarg, __noarg);
        v4 = ((struct class_1461867f0 *)(*(ptr_u *)&g_1499aad40));
        if (v4 != NULL) {
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v4)) + 1792)));
            v4->f0x6ec_32 = 0;
            v5 = v4->f0x6f0_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0x6e8_32 = 0;
            v4->f0x6f0_64 = 0;
            v4->f0x6dc_32 = 0;
            v6 = v4->f0x6e0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v4->f0x6d8_32 = 0;
            v4->f0x6e0_64 = 0;
            v4->f0x6b0_64 = 4;
            v4->f0x64c_64 = 12;
            v4->f0x638_64 = 3;
            v4->f0x620_64 = 4;
            v4->f0x60c_64 = 3;
            sub_141f652b0(((void *)(v4->f0x588_64)), v4->f0x592_16);
            ((struct class_146186550 *)((struct class_146186550 *)v4))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 200);
        }
        *(uint64_u *)&g_1499aad40 = 0;
        sub_1422a3380();
        sub_14258dcc0();
        sub_143f44440();
        sub_14415a200();
        sub_142cfe7f0();
        sub_143b67480();
        sub_142844d70();
        sub_14257f780();
        sub_14257f8a0();
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5be0));
        if (v7 != NULL) {
            sub_1421b9400(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
        }
        *(uint64_u *)&g_1476d5be0 = 0;
        sub_1423de770();
        sub_14300af20();
        return __tailcall(sub_142671930());
    }
    if (a1 != 8) {
        return __regs(  rax,   xmm0);
    }
    v8 = ((struct s_1419d5110_0 *)(*(ptr_u *)&g_1499aad30));
    v9 = sub_1406618e0(v8->f0x39a8_32, 4);
    sub_1457fa800(v8, 4, 0);
    ((void (*)(FD_ANYARGS))sub_142655020)(*(uint64_u *)&g_1476d4710, 4, 0);
    *(uint32_u *)local_2c = 0x1ffff;
    *(uint64_u *)&local_2c[4] = 0x1010001010001;
    sub_141d0ea20(((struct s_141d0ea20_0 *)(local_2c)));
    sub_143b6bd50();
    v10 = ((struct s_1419d5110_0 *)(*(ptr_u *)&g_14abb6918));
    v11 = v10->f0xc_32;
    if (v11 != 0) {
        v12 = v11 - 1;
        do {
            v13 = (void *)v10->f0x0_64;
            v14 = v12 & 0x1ffff;
            if (((v13 == NULL) | ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2)) & v10->f0x30_32) != 0)) != 0) goto continue_b24;
            v15 = ((char *)(v13)) + v14 * v10->f0x8_32;
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v15)) + 156)) == 0) {
                sub_14124d700(((struct s_1400016d0_33 *)(v15)), 0);
            } else {
                sub_142363b90(((struct class_1462e6510 *)(v15)));
            }
        continue_b24:
            v12 = v12 - 1;
        } while (v12 != -1);
    }
    sub_142362d70();
    sub_142362e30();
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v16 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    v16->vt->vf2(v16);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_142bf9330(8);
    sub_14337d420();
    sub_1457fa800(((struct s_1419d5110_0 *)(*(uint64_u *)&g_1499aad30)), 4, (uint8_t)v9);
    ((void (*)(FD_ANYARGS))sub_144116b50)(*(uint64_u *)&g_14ab56e30, 4);
    *(uint32_u *)&g_1476d55d4 = 0;
    v17 = *(uint64_u *)&g_1476d55d8;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_1476d55d8 = 0;
    *(uint32_u *)&g_1476d55d0 = 0;
    *(uint32_u *)&g_1476d55e4 = 0;
    v18 = *(uint64_u *)&g_1476d55e8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_1476d55e8 = 0;
    *(uint32_u *)&g_1476d55e0 = 0;
    *(uint32_u *)&g_1476d55f4 = 0;
    v19 = *(uint64_u *)&g_1476d55f8;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint64_u *)&g_1476d55f8 = 0;
    *(uint32_u *)&g_1476d55f0 = 0;
    *(uint32_u *)&g_1476d5604 = 0;
    v20 = *(uint64_u *)&g_1476d5608;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)&g_1476d5608 = 0;
    *(uint32_u *)&g_1476d5600 = 0;
    *(uint32_u *)&g_1476d5614 = 0;
    v21 = *(uint64_u *)&g_1476d5618;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_1476d5618 = 0;
    *(uint32_u *)&g_1476d5610 = 0;
    *(uint32_u *)&g_1476d5624 = 0;
    v22 = *(uint64_u *)&g_1476d5628;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_1476d5628 = 0;
    *(uint32_u *)&g_1476d5620 = 0;
    *(uint32_u *)&g_1476d5634 = 0;
    v23 = *(uint64_u *)&g_1476d5638;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)&g_1476d5638 = 0;
    *(uint32_u *)&g_1476d5630 = 0;
    *(uint32_u *)&g_1476d5644 = 0;
    v24 = *(uint64_u *)&g_1476d5648;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_1476d5648 = 0;
    *(uint32_u *)&g_1476d5640 = 0;
    *(uint32_u *)&g_1476d5654 = 0;
    v25 = *(uint64_u *)&g_1476d5658;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint64_u *)&g_1476d5658 = 0;
    *(uint32_u *)&g_1476d5650 = 0;
    *(uint32_u *)&g_1476d5664 = 0;
    v26 = *(uint64_u *)&g_1476d5668;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_1476d5668 = 0;
    *(uint32_u *)&g_1476d5660 = 0;
    *(uint32_u *)&g_1476d5674 = 0;
    v27 = *(uint64_u *)&g_1476d5678;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint64_u *)&g_1476d5678 = 0;
    *(uint32_u *)&g_1476d5670 = 0;
    *(uint32_u *)&g_1476d5684 = 0;
    v28 = *(uint64_u *)&g_1476d5688;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint64_u *)&g_1476d5688 = 0;
    *(uint32_u *)&g_1476d5680 = 0;
    *(uint32_u *)&g_1476d5694 = 0;
    v29 = *(uint64_u *)&g_1476d5698;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint64_u *)&g_1476d5698 = 0;
    *(uint32_u *)&g_1476d5690 = 0;
    *(uint32_u *)&g_1476d56a4 = 0;
    v30 = *(uint64_u *)&g_1476d56a8;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)&g_1476d56a8 = 0;
    *(uint32_u *)&g_1476d56a0 = 0;
    *(uint32_u *)&g_1476d56b4 = 0;
    v31 = *(uint64_u *)&g_1476d56b8;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint64_u *)&g_1476d56b8 = 0;
    *(uint32_u *)&g_1476d56c4 = 0;
    *(uint32_u *)&g_1476d56b0 = 0;
    v32 = *(uint64_u *)&g_1476d56c8;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint64_u *)&g_1476d56c8 = 0;
    *(uint32_u *)&g_1476d56c0 = 0;
    *(uint32_u *)&g_1476d56d4 = 0;
    v33 = *(uint64_u *)&g_1476d56d8;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint64_u *)&g_1476d56d8 = 0;
    *(uint32_u *)&g_1476d56d0 = 0;
    *(uint32_u *)&g_1476d56e4 = 0;
    v34 = *(uint64_u *)&g_1476d56e8;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint64_u *)&g_1476d56e8 = 0;
    *(uint32_u *)&g_1476d56e0 = 0;
    *(uint32_u *)&g_1476d56f4 = 0;
    v35 = *(uint64_u *)&g_1476d56f8;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint64_u *)&g_1476d56f8 = 0;
    *(uint32_u *)&g_1476d56f0 = 0;
    *(uint32_u *)&g_1476d5704 = 0;
    v36 = *(uint64_u *)&g_1476d5708;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint64_u *)&g_1476d5708 = 0;
    *(uint32_u *)&g_1476d5700 = 0;
    *(uint32_u *)&g_1476d5714 = 0;
    v37 = *(uint64_u *)&g_1476d5718;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint64_u *)&g_1476d5718 = 0;
    *(uint32_u *)&g_1476d5710 = 0;
    *(uint32_u *)&g_1476d5724 = 0;
    v38 = *(uint64_u *)&g_1476d5728;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    *(uint64_u *)&g_1476d5728 = 0;
    *(uint32_u *)&g_1476d5720 = 0;
    *(uint32_u *)&g_1476d5734 = 0;
    v39 = *(uint64_u *)&g_1476d5738;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint64_u *)&g_1476d5738 = 0;
    *(uint32_u *)&g_1476d5730 = 0;
    *(uint32_u *)&g_1476d5744 = 0;
    v40 = *(uint64_u *)&g_1476d5748;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint64_u *)&g_1476d5748 = 0;
    *(uint32_u *)&g_1476d5740 = 0;
    *(uint32_u *)&g_1476d5754 = 0;
    v41 = *(uint64_u *)&g_1476d5758;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint64_u *)&g_1476d5758 = 0;
    *(uint32_u *)&g_1476d5750 = 0;
    *(uint32_u *)&g_1476d5764 = 0;
    v42 = *(uint64_u *)&g_1476d5768;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint64_u *)&g_1476d5768 = 0;
    *(uint32_u *)&g_1476d5760 = 0;
    *(uint32_u *)&g_1476d5774 = 0;
    v43 = *(uint64_u *)&g_1476d5778;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint64_u *)&g_1476d5778 = 0;
    *(uint32_u *)&g_1476d5770 = 0;
    *(uint32_u *)&g_1476d5784 = 0;
    v44 = *(uint64_u *)&g_1476d5788;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint64_u *)&g_1476d5788 = 0;
    *(uint32_u *)&g_1476d5780 = 0;
    *(uint32_u *)&g_1476d5794 = 0;
    v45 = *(uint64_u *)&g_1476d5798;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint64_u *)&g_1476d5798 = 0;
    *(uint32_u *)&g_1476d5790 = 0;
    *(uint32_u *)&g_1476d57a4 = 0;
    v46 = *(uint64_u *)&g_1476d57a8;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint64_u *)&g_1476d57a8 = 0;
    *(uint64_u *)&g_1476d57b0 = 0;
    *(uint32_u *)&g_1476d57a0 = 0;
    *(uint64_u *)&g_1476d57b7 = 0;
    ((void (*)(FD_ANYARGS))sub_1425710d0)(  &xmm0,   &rax);
    return __regs(  rax,   xmm0);
}

void sub_142671930(void)
{
    *(uint8_t *)&g_1476d55c8 = 0;
    return;
}
