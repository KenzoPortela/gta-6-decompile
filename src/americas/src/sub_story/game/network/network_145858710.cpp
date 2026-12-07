#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145858710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6690.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6750.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_140300760.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/text/text_1403438c0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/renderer/renderer_140487340.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/audio/audio_1407a3940.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7130.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5c40.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/peds/peds_1407f33b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/audio/audio_140bec4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9e750.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbb2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/task/ai_140ed5040.h"
#include "americas/src/sub_story/game/renderer/renderer_140ed5490.h"
#include "americas/src/sub_story/game/task/ai_140ed56a0.h"
#include "americas/src/sub_story/game/task/ai_140f14bf0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_140fe7960.h"
#include "americas/src/sub_story/game/network/network_140fe79a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/network/network_141b442f0.h"
#include "americas/src/sub_story/game/network/network_141b44390.h"
#include "americas/src/sub_story/game/script/script_141b44480.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/script/script_141b447e0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/script/script_141b448b0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/animation/animation_1420b7ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b88a0.h"
#include "americas/src/sub_story/game/task/ai_1420b89e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b8aa0.h"
#include "americas/src/sub_story/game/animation/animation_1420b8b00.h"
#include "americas/src/sub_story/game/animation/animation_1420b8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"
#include "americas/src/sub_story/game/audio/audio_143221b20.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1441ff950.h"
#include "americas/src/sub_story/game/vfx/vfx_1441ffa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#include "americas/src/sub_story/game/network/network_144200340.h"
#include "americas/src/sub_story/game/renderer/renderer_144200a90.h"
#include "americas/src/sub_story/game/network/network_144200ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/network/network_144209a80.h"
#include "americas/src/sub_story/game/network/network_144209ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a780.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a840.h"
#include "americas/src/sub_story/game/network/network_14420ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b120.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#include "americas/src/sub_story/game/network/network_14420b790.h"
#include "americas/src/sub_story/game/renderer/renderer_14420ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_14420bb20.h"
#include "americas/src/sub_story/game/network/network_14420bce0.h"
#include "americas/src/sub_story/game/weapons/weapons_144210c50.h"
#include "americas/src/sub_story/game/network/network_144210ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442112a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144211600.h"
#include "americas/src/sub_story/game/renderer/renderer_144212170.h"
#include "americas/src/sub_story/game/weapons/weapons_1442122e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b92be0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145774130.h"
#include "americas/src/sub_story/game/network/network_1457b8360.h"

struct class_1465b60b0 *class_1465b60b0::ctor(struct s_141c80690_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v41;
    struct s_1450bc1b0_1 *v4;
    uint64_t v17;
    struct s_145858710_1 *v31;
    uint32_t v40;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 752;
    this->vt = ((struct class_1465b60b0_vtbl *)((void *)&g_1465b60b0));
    v2 = ((char *)((void *)this)) + 720;
    this->f0x2c0_64 = (uint64_t)a2;
    v3 = ((char *)((void *)this)) + 736;
    local_128 = (uint64_t)v3;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    *(uint64_u *)v3 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    ((struct class_1465b8a80 *)((struct class_1465b8a80 *)v1))->ctor(((struct s_142f43250_1 *)(((char *)((void *)this)) + 32)), ((char *)((void *)this)) + 24);
    v4 = (struct s_1450bc1b0_1 *)this->f0x258_64;
    v5 = ((char *)((void *)this)) + 472;
    v6 = ((char *)((void *)this)) + 784;
    local_48 = (uint64_t)v6;
    ((struct class_1465b8870 *)((struct class_1465b8870 *)v6))->ctor(v4, ((struct s_140003fc0_0 *)(v5)));
    v7 = ((char *)((void *)this)) + 880;
    local_100 = (uint64_t)v7;
    ((struct class_1465b8830 *)((struct class_1465b8830 *)v7))->ctor(v1, ((struct s_140003fc0_0 *)(v5)));
    v8 = ((char *)((void *)this)) + 1392;
    ((struct class_1465b8db0 *)((struct class_1465b8db0 *)v8))->ctor(v1, ((struct s_140003fc0_0 *)(v5)));
    v9 = ((char *)((void *)this)) + 1840;
    local_118 = (uint64_t)v9;
    ((struct class_1465b8ac0 *)((struct class_1465b8ac0 *)v9))->ctor(v1, ((struct s_140003fc0_0 *)(v5)));
    v10 = ((char *)((void *)this)) + 2352;
    local_f8 = (uint64_t)v10;
    ((struct class_1465b88b0 *)((struct class_1465b88b0 *)v10))->ctor(v7, v1, ((struct s_140003fc0_0 *)(v5)));
    v11 = ((char *)((void *)this)) + 2800;
    v12 = ((char *)((void *)this)) + 0x4910;
    local_d0 = (uint64_t)v12;
    local_60 = (uint64_t)v11;
    ((struct class_1465b8a40 *)((struct class_1465b8a40 *)v11))->ctor(v12);
    v13 = ((char *)((void *)this)) + 2848;
    local_50 = (uint64_t)v13;
    ((struct class_1465b89c0 *)((struct class_1465b89c0 *)v13))->ctor(v1, v5);
    v14 = ((char *)((void *)this)) + 3296;
    local_58 = (uint64_t)v14;
    ((struct class_1465b8970 *)((struct class_1465b8970 *)v14))->ctor(v8, v13, v1, ((uint64_t)(v5)));
    v15 = ((char *)((void *)this)) + 3536;
    local_e8 = (uint64_t)v15;
    ((struct class_1465b8930 *)((struct class_1465b8930 *)v15))->ctor(v14, v10, v1, ((uint64_t)(v5)));
    v16 = ((char *)((void *)this)) + 3744;
    local_f0 = (uint64_t)v16;
    ((struct class_1465b8b80 *)((struct class_1465b8b80 *)v16))->ctor(v11, v15, v1, ((uint64_t)(v5)));
    v17 = this->f0x2c0_64;
    v18 = ((char *)((void *)this)) + 4688;
    local_68 = (uint64_t)v8;
    ((struct class_1465b8c00 *)((struct class_1465b8c00 *)v18))->ctor(v8, v7, v9, ((uint64_t)(v2)), ((uint64_t)(v3)), ((uint64_t)(v1)), v17 + 64, ((uint64_t)(v5)));
    v19 = ((char *)((void *)this)) + 0x2f20;
    v20 = ((char *)((void *)this)) + 3552;
    ((struct class_1465b8bc0 *)((struct class_1465b8bc0 *)v19))->ctor(v8, v18, v20, ((uint64_t)(((char *)((void *)this)) + 3584)));
    v21 = ((char *)((void *)this)) + 0x2fd0;
    local_108 = (uint64_t)v21;
    ((struct class_1465b88f0 *)((struct class_1465b88f0 *)v21))->ctor(v18, v2);
    v22 = ((char *)((void *)this)) + 0x3000;
    local_d8 = (uint64_t)v22;
    ((struct class_1465b8c60 *)((struct class_1465b8c60 *)v22))->ctor(v1, ((struct s_140003fc0_0 *)(v5)));
    v23 = ((char *)((void *)this)) + 0x35a0;
    ((struct class_1465b8ca0 *)((struct class_1465b8ca0 *)v23))->ctor(v19, ((char *)((void *)this)) + 0x3010, ((char *)((void *)this)) + 0x3580, ((uint64_t)(v1)), ((uint64_t)(v5)));
    v24 = ((char *)((void *)this)) + 0x3870;
    local_b8 = (uint64_t)v19;
    local_e0 = (uint64_t)v18;
    local_120 = (uint64_t)v24;
    ((struct class_1465b8df0 *)((struct class_1465b8df0 *)v24))->ctor(v9, v10, ((char *)((void *)this)) + 3752, ((uint64_t)(v20)), ((uint64_t)(v18)), ((uint64_t)(v19)), ((uint64_t)(v21)), ((uint64_t)(v22)), ((uint64_t)(v23)), ((uint64_t)(v1)), ((uint64_t)(v5)));
    v25 = ((char *)((void *)this)) + 0x3b40;
    ((struct class_1465b8d20 *)((struct class_1465b8d20 *)v25))->ctor(v23, v16, v19, ((uint64_t)(v1)), ((uint64_t)(v5)));
    v26 = ((char *)((void *)this)) + 0x4300;
    v27 = ((char *)((void *)this)) + 0x3c70;
    v28 = ((char *)((void *)this)) + 0x5c10;
    local_c0 = (uint64_t)v1;
    local_78 = (uint64_t)v25;
    local_c8 = (uint64_t)v26;
    local_b0 = (uint64_t)v28;
    ((struct class_1465b8ce0 *)((struct class_1465b8ce0 *)v27))->ctor(v25, v21, v7, ((uint64_t)(v18)), ((uint64_t)(v23)), ((uint64_t)(v26)), ((uint64_t)(v9)), ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)this)) + 196)), ((uint64_t)(v28)), ((uint64_t)(v5)));
    local_70 = (uint64_t)v27;
    local_88 = (uint64_t)v23;
    ((struct class_1465b8b40 *)((struct class_1465b8b40 *)v26))->ctor(v19, v15, v23, ((uint64_t)(v27)), ((uint64_t)(v1)), ((uint64_t)(v3)), ((uint64_t)(v28)), ((uint64_t)(v5)));
    v29 = ((char *)((void *)this)) + 0x3c80;
    v30 = ((char *)((void *)this)) + 0x46c0;
    local_128 = (uint64_t)v30;
    ((struct class_1465b87f0 *)((struct class_1465b87f0 *)v30))->ctor(v9, v7, v10, ((uint64_t)(v24)), ((uint64_t)(v1)), ((uint64_t)(v29)), ((uint64_t)(v18)), ((uint64_t)(v19)), ((uint64_t)(v21)), ((uint64_t)(v22)), ((uint64_t)(v23)), ((uint64_t)(v25)), ((uint64_t)(v27)), ((uint64_t)(v26)), ((uint64_t)(v5)));
    ((struct class_1465b8a00 *)((struct class_1465b8a00 *)v12))->ctor(v15, v21, v16);
    v31 = (struct s_145858710_1 *)this->f0x2c0_64;
    v32 = ((char *)((void *)this)) + 0x4950;
    local_a8 = (uint64_t)v32;
    ((struct class_1465b8b00 *)((struct class_1465b8b00 *)v32))->ctor(v31->f0x24_32, v31->f0x1c_32, v7, ((uint64_t)(v29)), ((uint64_t)(v1)), v31->f0x410_32, v31->f0x414_32, ((uint64_t)(v5)));
    v33 = ((char *)((void *)this)) + 0x57c0;
    local_110 = (uint64_t)v33;
    ((struct class_1465b8d70 *)((struct class_1465b8d70 *)v33))->ctor(v19, v26, v1, ((uint64_t)(v5)));
    v34 = ((char *)((void *)this)) + 0x59a0;
    local_80 = (uint64_t)v34;
    ((struct class_1465b8e30 *)((struct class_1465b8e30 *)v34))->ctor(v1, ((struct s_140003fc0_0 *)(v5)));
    v35 = ((char *)((void *)this)) + 0x5a40;
    v36 = ((char *)((void *)this)) + 0x5bf0;
    v37 = ((char *)((void *)this)) + 0x5be0;
    local_90 = (uint64_t)v35;
    ((struct class_1465c2370 *)((struct class_1465c2370 *)v35))->ctor(136, v37, v36);
    v38 = ((char *)((void *)this)) + 0x5ae0;
    local_98 = (uint64_t)v38;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v38))->ctor(137, ((char *)((void *)this)) + 0x5c00);
    v39 = ((char *)((void *)this)) + 0x5b60;
    local_a0 = (uint64_t)v39;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v39))->ctor(138, ((char *)((void *)this)) + 0x5c04);
    *(uint64_u *)v37 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v37)) + 8) = 0;
    *(uint128_t *)v36 = *(uint128_t *)v37;
    v40 = *(uint32_u *)&g_149a62644;
    this->f0x5c00_32 = v40;
    this->f0x5c04_32 = v40;
    ((struct class_1466e1910 *)((struct class_1466e1910 *)v28))->ctor(((struct s_140f31930_1 *)(this->f0x2c0_64 + 112)), this, ((struct s_140003fc0_0 *)(v5)));
    v41 = ((char *)((void *)this)) + 408;
    sub_141b442f0(v41, v1, 0);
    sub_141b442f0(v41, v6, 0);
    sub_141b442f0(v41, v7, 0);
    sub_141b442f0(v41, v8, 0);
    sub_141b442f0(v41, v9, 0);
    sub_141b442f0(v41, v18, 0);
    sub_141b442f0(v41, v21, 0);
    sub_141b442f0(v41, v10, 1);
    sub_141b442f0(v41, v11, 1);
    sub_141b442f0(v41, v13, 1);
    sub_141b442f0(v41, v14, 1);
    sub_141b442f0(v41, v15, 1);
    sub_141b442f0(v41, v19, 1);
    sub_141b442f0(v41, v32, 1);
    sub_141b442f0(v41, v22, 1);
    sub_141b442f0(v41, v23, 1);
    sub_141b442f0(v41, v16, 1);
    sub_141b442f0(v41, v24, 1);
    sub_141b442f0(v41, v25, 1);
    sub_141b442f0(v41, v27, 2);
    sub_141b442f0(v41, v26, 2);
    sub_141b442f0(v41, v30, 2);
    sub_141b442f0(v41, v12, 2);
    sub_141b442f0(v41, v33, 2);
    sub_141b442f0(v41, v34, 2);
    sub_141b44390(((struct s_140003fc0_0 *)(v5)), v35);
    sub_141b44390(((struct s_140003fc0_0 *)(v5)), v38);
    sub_141b44390(((struct s_140003fc0_0 *)(v5)), v39);
    return this;
}

struct class_1465c2370 *class_1465c2370::ctor(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2370_vtbl *)((void *)&g_1465c2370));
    ((struct class_1465bc240 *)((struct class_1465bc240 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2370_vtbl *)((void *)&g_1465c2370));
    ((struct class_1465c23f0 *)((struct class_1465c23f0 *)v1))->ctor(((uint64_t)(a3)), ((uint64_t)(a4)));
    return this;
}

struct class_1465c23f0 *class_1465c23f0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd530 *)((struct class_1465bd530 *)this))->ctor(((void *)(a2)), a3);
    this->vt = ((struct class_1465c23f0_vtbl *)((void *)&g_1465c23f0));
    return this;
}

struct class_1465bd530 *class_1465bd530::ctor(void *a2, uint64_t a3)
{
    this->vt = ((struct class_1465bd530_vtbl *)((void *)&g_1465bd530));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = a3;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}

struct class_1465bc240 *class_1465bc240::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bc2c0 *)((struct class_1465bc2c0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bc240_vtbl *)((void *)&g_1465bc240));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bc2c0 *class_1465bc2c0::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bc2c0_vtbl *)((void *)&g_1465bc2c0));
    return this;
}

struct class_1465bc2c0 *class_1465bc2c0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bc2c0_vtbl *)((void *)&g_1465bc2c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b8a80 *class_1465b8a80::ctor(struct s_142f43250_1 *a2, void *a3)
{
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_3(a2->f0xa4_16);
    this->vt = ((struct class_1465b8a80_vtbl *)((void *)&g_1465b8a80));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a3;
    return this;
}

struct class_1465c0eb0 *class_1465c0eb0::ctor_3(uint16_t a2)
{
    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    this->f0x8_16 = a2;
    return this;
}

struct class_1465b8a40 *class_1465b8a40::ctor(void *a2)
{
    uint128_t local_28;

    sub_1453e9f50();
    local_28 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_28);
    this->vt = ((struct class_1465b8a40_vtbl *)((void *)&g_1465b8a40));
    this->f0x20_64 = (uint64_t)a2;
    return this;
}

struct class_1465b88f0 *class_1465b88f0::ctor(void *a2, void *a3)
{
    uint128_t local_28;

    local_28 = 0x3f80000000000000;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_28);
    this->vt = ((struct class_1465b88f0_vtbl *)((void *)&g_1465b88f0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)a3;
    return this;
}

struct class_1465b8870 *class_1465b8870::ctor(struct s_1400016d0_33 *a2, struct s_140003fc0_0 *a3)
{
    void *v1;

    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_4();
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465b8870_vtbl *)((void *)&g_1465b8870));
    ((struct class_1465b6370 *)((struct class_1465b6370 *)v1))->ctor(a2);
    sub_141b44390(a3, v1);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 8)), a2);
    return this;
}

struct class_1465c0eb0 *class_1465c0eb0::ctor_4()
{
    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    this->f0x10_64 = 0;
    return this;
}

struct class_1465b8a00 *class_1465b8a00::ctor(void *a2, void *a3, void *a4)
{
    uint128_t local_38;

    sub_1453e9f50();
    local_38 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_38);
    this->vt = ((struct class_1465b8a00_vtbl *)((void *)&g_1465b8a00));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x30_64 = (uint64_t)a4;
    return this;
}

struct class_1465b8e30 *class_1465b8e30::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    void *v1;

    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_5(1.0f);
    this->vt = ((struct class_1465b8e30_vtbl *)((void *)&g_1465b8e30));
    this->f0x10_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 24;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v1))->ctor_2(110, ((void *)(&g_1466e1880)), ((char *)((void *)this)) + 8);
    sub_141b44390(a3, v1);
    return this;
}

struct class_1465b89c0 *class_1465b89c0::ctor(void *a2, void *a3)
{
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_5(0.0f);
    this->vt = ((struct class_1465b89c0_vtbl *)((void *)&g_1465b89c0));
    this->f0x10_64 = (uint64_t)a2;
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 24)))->ctor(15, 14, 13, ((uint64_t)(((char *)((void *)this)) + 432)), ((uint64_t)(a3)));
    this->f0x1b0_32 = 0;
    return this;
}

struct class_1465c0eb0 *class_1465c0eb0::ctor_5(float a2)
{
    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    this->f0x8_32 = as_u32(a2);
    return this;
}

struct class_1465b6370 *class_1465b6370::ctor(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    struct s_145859380_32 *v2;
    uint32_t v3, v4;

    ((struct class_1465c0e40 *)((struct class_1465c0e40 *)this))->ctor();
    this->vt = ((struct class_1465b6370_vtbl *)((void *)&g_1465b6370));
    this->f0x38_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    } else {
        v4 = 0x1ffff;
    }
    this->f0x38_32 = v4;
    return this;
}

struct class_1465c0e40 *class_1465c0e40::ctor()
{
    this->vt = ((struct class_1465c0e40_vtbl *)((void *)&g_1465c0e40));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 4;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b8970 *class_1465b8970::ctor(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141b44390_0 *v1;
    void *v2, *v3;
    uint128_t local_38;

    v1 = (struct s_141b44390_0 *)a5;
    local_38 = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_38);
    v2 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1465b8970_vtbl *)((void *)&g_1465b8970));
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = (uint64_t)a4;
    v3 = ((char *)((void *)this)) + 64;
    ((struct class_1465c2370 *)((struct class_1465c2370 *)v3))->ctor(111, ((void *)(&g_1465b89b0)), v2);
    this->f0xe0_64 = (uint64_t)a2;
    sub_141b44390(v1, v3);
    return this;
}

struct class_1465b8930 *class_1465b8930::ctor(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141b44390_0 *v1;
    void *v2;
    uint128_t local_38;

    v1 = (struct s_141b44390_0 *)a5;
    sub_1453e9f50();
    local_38 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_38);
    this->vt = ((struct class_1465b8930_vtbl *)((void *)&g_1465b8930));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x40_64 = (uint64_t)a4;
    v2 = ((char *)((void *)this)) + 72;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v2))->ctor_2(16, ((char *)((void *)this)) + 200, ((char *)((void *)this)) + 204);
    this->f0xc8_64 = 0;
    sub_141b44390(v1, v2);
    return this;
}

struct class_1465b8d70 *class_1465b8d70::ctor(void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_6();
    this->vt = ((struct class_1465b8d70_vtbl *)((void *)&g_1465b8d70));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_64 = (uint64_t)a4;
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 40)))->ctor(107, 106, 105, ((uint64_t)(((char *)((void *)this)) + 464)), v1);
    this->f0x30_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0;
    this->f0x38_32 = *(uint32_u *)&g_149a62644;
    this->f0x34_32 = *(uint32_u *)&g_149a626f0;
    return this;
}

struct class_1465c0eb0 *class_1465c0eb0::ctor_6()
{
    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    this->f0x8_32 = 0;
    return this;
}

struct class_1465b8d20 *class_1465b8d20::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141b44390_0 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_48;

    v1 = (struct s_141b44390_0 *)a6;
    v2 = a5;
    sub_1453e9f50();
    local_48 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_48);
    this->vt = ((struct class_1465b8d20_vtbl *)((void *)&g_1465b8d20));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x30_64 = (uint64_t)a4;
    this->f0x38_64 = v2;
    v3 = ((char *)((void *)this)) + 64;
    sub_1453e9f50();
    *(uint128_t *)v3 = *(uint128_t *)&g_1498c13b0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 80)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 108)));
    v4 = ((char *)((void *)this)) + 144;
    ((struct class_1465c28f0 *)((struct class_1465c28f0 *)v4))->ctor(91, v3, ((char *)((void *)this)) + 16);
    sub_141b44390(v1, v4);
    return this;
}

struct class_1465b8c60 *class_1465b8c60::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    uint128_t local_38;

    local_38 = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_38);
    this->vt = ((struct class_1465b8c60_vtbl *)((void *)&g_1465b8c60));
    this->f0x20_64 = (uint64_t)a2;
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 40)))->ctor(101, 100, 99, ((uint64_t)(&g_1466e187c)), ((uint64_t)(a3)));
    ((struct class_1465bbdd0 *)((struct class_1465bbdd0 *)((uint64_t)this + 448)))->ctor(((char *)((void *)this)) + 1424, a3);
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 992)))->ctor(94, 93, 92, ((uint64_t)(&g_1466e187c)), ((uint64_t)(a3)));
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    this->f0x590_32 = 0;
    return this;
}

struct class_1465bbd90 *class_1465bbd90::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b44390_0 *v1;
    void *v2, *v3, *v4, *v5, *v6;

    v1 = (struct s_141b44390_0 *)a6;
    v2 = (void *)a5;
    v3 = ((char *)((void *)this)) + 24;
    v4 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bbd90_vtbl *)((void *)&g_1465bbd90));
    this->f0x8_32 = *(uint32_u *)v2;
    this->f0xc_64 = 0x3f800000;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v3))->ctor_2(a2, v2, ((char *)((void *)this)) + 8);
    v5 = ((char *)((void *)this)) + 152;
    ((struct class_1465c2530 *)((struct class_1465c2530 *)v5))->ctor(a3, ((char *)((void *)this)) + 12);
    v6 = ((char *)((void *)this)) + 280;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v6))->ctor(a4, ((uint64_t)(&g_1466e187c)), v4);
    sub_141b44390(v1, v3);
    sub_141b44390(v1, v5);
    sub_141b44390(v1, v6);
    return this;
}

struct class_1465bbdd0 *class_1465bbdd0::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    struct class_1465bbdd0 *self = this;
    void *v1;

    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)self))->ctor(97, 96, 95, ((uint64_t)(a2)), ((uint64_t)(a3)));
    v1 = ((char *)((void *)self)) + 488;
    self->vt = ((struct class_1465bbdd0_vtbl *)((void *)&g_1465bbdd0));
    self->f0x1a0_64 = (uint64_t)&g_1465c10e0;
    self->f0x198_32 = 0x3f800000;
    ((struct class_1465bb8e0 *)((struct class_1465bb8e0 *)&self->f0x1a0_64))->ctor(98, v1);
    self->f0x1a0_64 = (uint64_t)&g_1465c10e0;
    ((struct class_1466e1a50 *)((struct class_1466e1a50 *)v1))->ctor(((uint64_t)(&g_1466e1880)), ((char *)((void *)self)) + 408);
    sub_141b44390(a3, ((char *)((void *)self)) + 416);
    return self;
}

struct class_1465b8bc0 *class_1465b8bc0::ctor(void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_a8[64];

    v1 = a5;
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_7(local_a8);
    this->vt = ((struct class_1465b8bc0_vtbl *)((void *)&g_1465b8bc0));
    this->f0x50_64 = (uint64_t)a2;
    this->f0x58_64 = (uint64_t)a3;
    this->f0x60_64 = (uint64_t)a4;
    this->f0x68_64 = v1;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    return this;
}

struct class_1465b8b80 *class_1465b8b80::ctor(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141b44390_0 *v1;
    void *v2, *v3, *v4, *v5;

    v1 = (struct s_141b44390_0 *)a5;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_5(0.0f);
    v2 = ((char *)((void *)this)) + 32;
    v3 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465b8b80_vtbl *)((void *)&g_1465b8b80));
    *(uint64_u *)v3 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)v2 = 0x4040000040400000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x4040000040400000;
    this->f0x40_64 = 0;
    ((struct class_1465bc330 *)((struct class_1465bc330 *)((uint64_t)this + 80)))->ctor(v2, v1);
    v4 = ((char *)((void *)this)) + 624;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v4))->ctor(113, ((void *)(&g_14670a830)), v3);
    v5 = ((char *)((void *)this)) + 784;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v5))->ctor_2(72, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 64);
    this->f0x390_64 = (uint64_t)a2;
    this->f0x398_64 = (uint64_t)a3;
    this->f0x3a0_64 = (uint64_t)a4;
    sub_141b44390(v1, v4);
    sub_141b44390(v1, v5);
    return this;
}

struct class_1465bc330 *class_1465bc330::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = ((char *)((void *)this)) + 64;
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 32;
    v4 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1465bc330_vtbl *)((void *)&g_1465bc330));
    *(uint128_t *)v2 = *(uint128_t *)a2;
    *(uint64_u *)v3 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)v4 = 0;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v1))->ctor(74, a2, v2);
    v5 = ((char *)((void *)this)) + 224;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v5))->ctor_3(73, v3);
    v6 = ((char *)((void *)this)) + 384;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v6))->ctor_2(v4);
    sub_141b44390(a3, v1);
    sub_141b44390(a3, v5);
    sub_141b44390(a3, v6);
    return this;
}

struct class_1465c2430 *class_1465c2430::ctor_2(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465c2430));
    ((struct class_1465bbf80 *)((struct class_1465bbf80 *)this))->ctor(71, v1);
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465c2430));
    ((struct class_1465c2cb0 *)((struct class_1465c2cb0 *)v1))->ctor(((uint64_t)(a2)));
    return this;
}

struct class_1465c2cb0 *class_1465c2cb0::ctor(uint64_t a2)
{
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)this))->ctor(((uint64_t)(&g_1465b6770)), a2);
    this->vt = ((struct class_1465c2cb0_vtbl *)((void *)&g_1465c2cb0));
    return this;
}

struct class_1465b88b0 *class_1465b88b0::ctor(void *a2, void *a3, struct s_140003fc0_0 *a4)
{
    void *v1, *v2, *v3, *v4, *v9;
    uint128_t v5, v6, v8;
    uint64_t v7;
    uint128_t local_38;

    sub_1453e9f50();
    local_38 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_38);
    v1 = ((char *)((void *)this)) + 64;
    v2 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465b88b0_vtbl *)((void *)&g_1465b88b0));
    this->f0x20_64 = (uint64_t)a2;
    v3 = ((char *)((void *)this)) + 128;
    this->f0x28_64 = (uint64_t)a3;
    v4 = ((char *)((void *)this)) + 112;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), u128(0x4880000046a8c000, 0x4880000048800000)));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v8;
    *(uint128_t *)v1 = v8;
    *(uint128_t *)v2 = v8;
    *(uint128_t *)v4 = 0;
    ((struct class_1465c28f0 *)((struct class_1465c28f0 *)v3))->ctor(12, v1, v2);
    v9 = ((char *)((void *)this)) + 288;
    ((struct class_1465c2b30 *)((struct class_1465c2b30 *)v9))->ctor_2(11, v4);
    sub_141b44390(a4, v9);
    sub_141b44390(a4, v3);
    return this;
}

struct class_1465c28f0 *class_1465c28f0::ctor(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c28f0_vtbl *)((void *)&g_1465c28f0));
    ((struct class_1465bbbb0 *)((struct class_1465bbbb0 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c28f0_vtbl *)((void *)&g_1465c28f0));
    ((struct class_1465c2970 *)((struct class_1465c2970 *)v1))->ctor(((uint64_t)(a3)), ((uint64_t)(a4)));
    return this;
}

struct class_1465c2970 *class_1465c2970::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c2970_vtbl *)((void *)&g_1465c2970));
    return this;
}

struct class_1465bbbb0 *class_1465bbbb0::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)this))->ctor(a2);
    this->vt = ((struct class_1465bbbb0_vtbl *)((void *)&g_1465bbbb0));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bbc30 *class_1465bbc30::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bbc30_vtbl *)((void *)&g_1465bbc30));
    return this;
}

struct class_1465bbc30 *class_1465bbc30::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bbc30_vtbl *)((void *)&g_1465bbc30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bd5b0 *class_1465bd5b0::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_1465bd5b0_vtbl *)((void *)&g_1465bd5b0));
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_149a626d0;
    this->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}

struct class_1465b8db0 *class_1465b8db0::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    void *v1;
    uint8_t local_98[64];

    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_7(local_98);
    this->vt = ((struct class_1465b8db0_vtbl *)((void *)&g_1465b8db0));
    this->f0x50_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 96;
    ((struct class_1465c29b0 *)((struct class_1465c29b0 *)v1))->ctor(108, ((char *)((void *)this)) + 16);
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 430) = 0;
    sub_141b44390(a3, v1);
    return this;
}

struct class_1465c29b0 *class_1465c29b0::ctor(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c29b0_vtbl *)((void *)&g_1465c29b0));
    ((struct class_1465bbac0 *)((struct class_1465bbac0 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c29b0_vtbl *)((void *)&g_1465c29b0));
    ((struct class_1465c2a30 *)((struct class_1465c2a30 *)v1))->ctor(((uint64_t)(a3)));
    return this;
}

struct class_1465c2a30 *class_1465c2a30::ctor(uint64_t a2)
{
    ((struct class_1465bd4b0 *)((struct class_1465bd4b0 *)this))->ctor(a2);
    this->vt = ((struct class_1465c2a30_vtbl *)((void *)&g_1465c2a30));
    return this;
}

struct class_1465bbac0 *class_1465bbac0::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bbb40 *)((struct class_1465bbb40 *)this))->ctor(a2);
    this->vt = ((struct class_1465bbac0_vtbl *)((void *)&g_1465bbac0));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bbb40 *class_1465bbb40::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bbb40_vtbl *)((void *)&g_1465bbb40));
    return this;
}

struct class_1465bbb40 *class_1465bbb40::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bbb40_vtbl *)((void *)&g_1465bbb40));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bd4b0 *class_1465bd4b0::ctor(uint64_t a2)
{
    v256_t v1;

    v1 = *(v256_u *)&g_1465b6730;
    this->vt = ((struct class_1465bd4b0_vtbl *)((void *)&g_1465bd4b0));
    this->f0x10_64 = (uint64_t)&g_1465b6730;
    this->f0x18_64 = a2;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)&g_1465b6750;
    this->f0x70_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}

struct class_1465b8ac0 *class_1465b8ac0::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    void *v1;
    uint8_t local_98[64];

    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_7(local_98);
    this->vt = ((struct class_1465b8ac0_vtbl *)((void *)&g_1465b8ac0));
    this->f0x50_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 288;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    ((struct class_1465c29b0 *)((struct class_1465c29b0 *)v1))->ctor(47, ((char *)((void *)this)) + 16);
    this->f0x1f0_8 = this->f0x1f0_8 & 0xfa;
    sub_141b44390(a3, v1);
    return this;
}

struct class_1465b8830 *class_1465b8830::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    void *v1, *v2, *v3;
    uint8_t local_98[64];

    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_7(local_98);
    v1 = ((char *)((void *)this)) + 80;
    v2 = ((char *)((void *)this)) + 144;
    this->vt = ((struct class_1465b8830_vtbl *)((void *)&g_1465b8830));
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)v2 = 0x3f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_64 = (uint64_t)a2;
    v3 = ((char *)((void *)this)) + 288;
    ((struct class_1465c2830 *)((struct class_1465c2830 *)v3))->ctor(v1, v2);
    this->f0x1f0_32 = 0;
    sub_141b44390(a3, v3);
    return this;
}

struct class_1465c0eb0 *class_1465c0eb0::ctor_7(void *a2)
{
    v256_t v1;

    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    return this;
}

struct class_1465c2830 *class_1465c2830::ctor(void *a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2830_vtbl *)((void *)&g_1465c2830));
    ((struct class_1465bb9d0 *)((struct class_1465bb9d0 *)this))->ctor(v1);
    this->vt = ((struct class_1465c2830_vtbl *)((void *)&g_1465c2830));
    ((struct class_1465c28b0 *)((struct class_1465c28b0 *)v1))->ctor(((uint64_t)(a2)), ((uint64_t)(a3)));
    return this;
}

struct class_1465c28b0 *class_1465c28b0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c28b0_vtbl *)((void *)&g_1465c28b0));
    return this;
}

struct class_1465bb9d0 *class_1465bb9d0::ctor(void *a2)
{
    ((struct class_1465bba50 *)((struct class_1465bba50 *)this))->ctor();
    this->vt = ((struct class_1465bb9d0_vtbl *)((void *)&g_1465bb9d0));
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bba50 *class_1465bba50::ctor()
{
    this->ctor_2();
    this->vt = ((struct class_1465bba50_vtbl *)((void *)&g_1465bba50));
    return this;
}

struct class_1465bba50 *class_1465bba50::ctor_2()
{
    this->vt = ((struct class_1465bba50_vtbl *)((void *)&g_1465bba50));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 5;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bd4f0 *class_1465bd4f0::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_1465bd4f0_vtbl *)((void *)&g_1465bd4f0));
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 32) = *(v256_u *)&g_149a62650;
    *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)&g_149a62670;
    this->f0x70_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}

struct class_1465b8ca0 *class_1465b8ca0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141b44390_0 *v1;
    uint64_t v2, v11;
    void *v3, *v4, *v5, *v6, *v8;
    v256_t v7;
    uint128_t v9, v10;
    uint128_t local_58;

    v1 = (struct s_141b44390_0 *)a6;
    v2 = a5;
    sub_1453e9f50();
    local_58 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_58);
    v3 = ((char *)((void *)this)) + 48;
    v4 = ((char *)((void *)this)) + 400;
    this->vt = ((struct class_1465b8ca0_vtbl *)((void *)&g_1465b8ca0));
    this->f0x20_64 = (uint64_t)a2;
    ((struct class_1465c2bf0 *)((struct class_1465c2bf0 *)v3))->ctor(v4, ((char *)((void *)this)) + 464);
    v5 = ((char *)((void *)this)) + 240;
    v6 = ((char *)((void *)this)) + 448;
    ((struct class_1465c28f0 *)((struct class_1465c28f0 *)v5))->ctor(103, v6, ((char *)((void *)this)) + 512);
    v7 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v4 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 416) = v7;
    *(uint128_t *)v6 = *(uint128_t *)(((char *)(a2)) + 64);
    this->f0x210_64 = (uint64_t)a3;
    this->f0x218_64 = (uint64_t)a4;
    sub_1453e9f50();
    v8 = ((char *)((void *)this)) + 568;
    *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)&g_1498c13b0;
    this->f0x230_64 = v2;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v8))->ctor_2(104, ((char *)((void *)this)) + 696, ((char *)((void *)this)) + 700);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), 0));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)(((char *)((void *)this)) + 704) = v_shuffle32x4(v_fmul32x4(v10, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v11 << 64) | v11, 0, 1, -1, 4);
    sub_141b44390(v1, v8);
    sub_141b44390(v1, v3);
    sub_141b44390(v1, v5);
    return this;
}

struct class_1465c2bf0 *class_1465c2bf0::ctor(void *a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2bf0_vtbl *)((void *)&g_1465c2bf0));
    ((struct class_1465bc150 *)((struct class_1465bc150 *)this))->ctor(v1);
    this->vt = ((struct class_1465c2bf0_vtbl *)((void *)&g_1465c2bf0));
    ((struct class_1465c2c70 *)((struct class_1465c2c70 *)v1))->ctor(((uint64_t)(a2)), ((uint64_t)(a3)));
    return this;
}

struct class_1465c2c70 *class_1465c2c70::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd470 *)((struct class_1465bd470 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c2c70_vtbl *)((void *)&g_1465c2c70));
    return this;
}

struct class_1465bc150 *class_1465bc150::ctor(void *a2)
{
    ((struct class_1465bc1d0 *)((struct class_1465bc1d0 *)this))->ctor();
    this->vt = ((struct class_1465bc150_vtbl *)((void *)&g_1465bc150));
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bc1d0 *class_1465bc1d0::ctor()
{
    this->ctor_2();
    this->vt = ((struct class_1465bc1d0_vtbl *)((void *)&g_1465bc1d0));
    return this;
}

struct class_1465bc1d0 *class_1465bc1d0::ctor_2()
{
    this->vt = ((struct class_1465bc1d0_vtbl *)((void *)&g_1465bc1d0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 102;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bd470 *class_1465bd470::ctor(uint64_t a2, uint64_t a3)
{
    v256_t v1;

    v1 = *(v256_u *)&g_1465b6700;
    this->vt = ((struct class_1465bd470_vtbl *)((void *)&g_1465bd470));
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)&g_1465b6710;
    this->f0x60_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}

struct class_1465b8df0 *class_1465b8df0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7, *v8, *v9, *v10, *v11;
    struct s_141b44390_0 *v12;
    uint64_t local_70;
    uint128_t local_68;

    v1 = a10;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    local_70 = (uint64_t)a4;
    local_68 = 0x3f80000000000000;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_68);
    v6 = a11;
    this->vt = ((struct class_1465b8df0_vtbl *)((void *)&g_1465b8df0));
    this->f0x20_64 = v5;
    this->f0x28_64 = v4;
    this->f0x30_64 = v3;
    this->f0x38_64 = v2;
    this->f0x40_64 = v1;
    v7 = ((char *)((void *)this)) + 80;
    this->f0x48_64 = v6;
    sub_1453e9f50();
    v8 = ((char *)((void *)this)) + 192;
    v9 = ((char *)((void *)this)) + 688;
    v10 = ((char *)((void *)this)) + 672;
    *(uint128_t *)v7 = *(uint128_t *)&g_1498c13b0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0;
    ((struct class_1465b62e0 *)((struct class_1465b62e0 *)v8))->ctor(v7, v10, v9, ((uint64_t)(a2)), ((uint64_t)(a3)));
    v11 = ((char *)((void *)this)) + 304;
    ((struct class_1465b63e0 *)((struct class_1465b63e0 *)v11))->ctor(v9, ((char *)((void *)this)) + 16, local_70, a5, v5, a7, v2, a10);
    v12 = (struct s_141b44390_0 *)a12;
    *(uint64_u *)v10 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    *(uint64_u *)v9 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v9)) + 8) = 0;
    this->f0x2c0_8 = 0;
    sub_141b44390(v12, v8);
    sub_141b44390(v12, v11);
    return this;
}

struct class_1465b62e0 *class_1465b62e0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a6;
    v2 = a5;
    ((struct class_1465c0f60 *)((struct class_1465c0f60 *)this))->ctor();
    this->vt = ((struct class_1465b62e0_vtbl *)((void *)&g_1465b62e0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x50_64 = v1;
    this->f0x58_64 = v2;
    this->f0x60_64 = (uint64_t)a3;
    this->f0x68_64 = (uint64_t)a4;
    return this;
}

struct class_1465c0f60 *class_1465c0f60::ctor()
{
    this->vt = ((struct class_1465c0f60_vtbl *)((void *)&g_1465c0f60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 1;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b63e0 *class_1465b63e0::ctor(void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    v256_t v1;
    uint64_t v2;

    v1 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v2 = a9;
    ((struct class_1465c0ba0 *)((struct class_1465c0ba0 *)this))->ctor();
    this->vt = ((struct class_1465b63e0_vtbl *)((void *)&g_1465b63e0));
    this->f0x38_64 = a4;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    this->f0x60_64 = v2;
    ((struct class_1465b66c0 *)((struct class_1465b66c0 *)((uint64_t)this + 112)))->ctor(a2, ((uint64_t)(a3)));
    this->f0x160_8 = 0;
    return this;
}

struct class_1465c0ba0 *class_1465c0ba0::ctor()
{
    this->vt = ((struct class_1465c0ba0_vtbl *)((void *)&g_1465c0ba0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 109;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b66c0 *class_1465b66c0::ctor(void *a2, uint64_t a3)
{
    ((struct class_1465c27f0 *)((struct class_1465c27f0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465b66c0_vtbl *)((void *)&g_1465b66c0));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    sub_140d9c1b0(((struct s_140001550_32 *)(((char *)((void *)this)) + 112)));
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xdf_32 = 0;
    this->f0xe3_8 = 1;
    return this;
}

struct class_1465c27f0 *class_1465c27f0::ctor(void *a2, uint64_t a3)
{
    ((struct class_1465bd530 *)((struct class_1465bd530 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c27f0_vtbl *)((void *)&g_1465c27f0));
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)a2;
    return this;
}

struct class_1465b87f0 *class_1465b87f0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16)
{
    uint128_t v1, v2, v13, v14;
    uint64_t v3, v4, v5, v6, v7, v8, v15;
    void *v9, *v10, *v11;
    struct s_141b44390_0 *v12;
    uint128_t local_88;

    v1 = ((uint128_t)a14 << 64) | a13;
    v2 = ((uint128_t)a11 << 64) | a10;
    v3 = a12;
    v4 = a9;
    v5 = a8;
    v6 = a6;
    local_88 = 0x3f80000000000000;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_88);
    v7 = a15;
    v8 = a5;
    v9 = ((char *)((void *)this)) + 576;
    v10 = ((char *)((void *)this)) + 560;
    this->vt = ((struct class_1465b87f0_vtbl *)((void *)&g_1465b87f0));
    this->f0x20_64 = v6;
    this->f0x30_64 = v4;
    this->f0x28_64 = v5;
    *(uint128_u *)(((char *)((void *)this)) + 56) = v2;
    this->f0x48_64 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 80) = v1;
    v11 = ((char *)((void *)this)) + 112;
    this->f0x60_64 = v7;
    ((struct class_1465b61c0 *)((struct class_1465b61c0 *)v11))->ctor(v10, ((char *)((void *)this)) + 16, v9, a7, ((uint64_t)(a2)), ((uint64_t)(a3)), ((uint64_t)(a4)), v5, v4, v3, v8);
    v12 = (struct s_141b44390_0 *)a16;
    *(uint64_u *)v10 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), u128(0x4880000046a8c000, 0x4880000048800000)));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    sub_141b44390(v12, v11);
    return this;
}

struct class_1465b8b40 *class_1465b8b40::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct class_1465b8b40 *self = this;
    v256_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    struct s_141b44390_0 *v12;
    uint128_t v13, v14, v15, v17, v18;
    uint64_t v16, v19;
    uint128_t local_68;

    local_68 = 0x3f80000000000000;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)self))->ctor_2(&local_68);
    v1 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v2 = ((char *)((void *)self)) + 848;
    v3 = ((char *)((void *)self)) + 832;
    self->vt = ((struct class_1465b8b40_vtbl *)((void *)&g_1465b8b40));
    self->f0x20_64 = (uint64_t)a2;
    self->f0x28_64 = (uint64_t)a3;
    self->f0x30_64 = (uint64_t)a4;
    v4 = ((char *)((void *)self)) + 96;
    *(v256_u *)(((char *)((void *)self)) + 56) = v1;
    ((struct class_1465c28f0 *)((struct class_1465c28f0 *)v4))->ctor(64, v3, v2);
    v5 = ((char *)((void *)self)) + 256;
    v6 = ((char *)((void *)self)) + 896;
    v7 = ((char *)((void *)self)) + 880;
    ((struct class_1465c2370 *)((struct class_1465c2370 *)v5))->ctor(62, v7, v6);
    v8 = ((char *)((void *)self)) + 416;
    v9 = ((char *)((void *)self)) + 912;
    ((struct class_1465c2b30 *)((struct class_1465c2b30 *)v8))->ctor(v9);
    v10 = ((char *)((void *)self)) + 648;
    self->f0x240_64 = (uint64_t)&g_1465c10e0;
    ((struct class_1465bb8e0 *)((struct class_1465bb8e0 *)&self->f0x240_64))->ctor(63, v10);
    self->f0x240_64 = (uint64_t)&g_1465c10e0;
    ((struct class_1466e1a50 *)((struct class_1466e1a50 *)v10))->ctor(((uint64_t)(&g_1466e1880)), ((char *)((void *)self)) + 944);
    v11 = ((char *)((void *)self)) + 704;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v11))->ctor_2(65, ((void *)(&g_1466e187c)), ((char *)((void *)self)) + 948);
    v12 = (struct s_141b44390_0 *)a9;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, u128(0x4880000046a8c000, 0x4880000048800000)));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    *(uint128_t *)v3 = v17;
    *(uint128_t *)v2 = v17;
    v18 = v_fround_rtz32x4(v_fmul32x4(v14, 0));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)(((char *)((void *)self)) + 864) = v_shuffle32x4(v_fmul32x4(v18, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v19 << 64) | v19, 0, 1, -1, 4);
    *(uint64_u *)v7 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v7)) + 8) = 0;
    *(uint128_t *)v6 = *(uint128_t *)v7;
    *(uint128_t *)v9 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0;
    self->f0x3b0_32 = 0x3f800000;
    sub_141b44390(v12, v4);
    sub_141b44390(v12, v5);
    sub_141b44390(v12, v8);
    sub_141b44390(v12, ((char *)((void *)self)) + 576);
    sub_141b44390(v12, v11);
    return self;
}

struct class_1465c2b30 *class_1465c2b30::ctor(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2b30_vtbl *)((void *)&g_1465c2b30));
    ((struct class_1465bbca0 *)((struct class_1465bbca0 *)this))->ctor(61, v1);
    this->vt = ((struct class_1465c2b30_vtbl *)((void *)&g_1465c2b30));
    ((struct class_1465c2bb0 *)((struct class_1465c2bb0 *)v1))->ctor(((uint64_t)(a2)));
    return this;
}

struct class_1465c2bb0 *class_1465c2bb0::ctor(uint64_t a2)
{
    ((struct class_1465bd570 *)((struct class_1465bd570 *)this))->ctor(a2);
    this->vt = ((struct class_1465c2bb0_vtbl *)((void *)&g_1465c2bb0));
    return this;
}

struct class_1466e1910 *class_1466e1910::ctor(struct s_140f31930_1 *a2, struct class_1465b60b0 *a3, struct s_140003fc0_0 *a4)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4, v6;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466e1910_vtbl *)((void *)&g_1466e1910));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = (uint64_t)a3;
    sub_14585bb10(((struct s_145772da0_0 *)(((char *)((void *)this)) + 48)), ((char *)((void *)a2)) + 24, a4);
    sub_14585b210(((struct s_14585b210_0 *)(((char *)((void *)this)) + 688)), ((struct s_140014c60_34 *)(((char *)((void *)a2)) + 160)));
    ((struct class_1466e18d0 *)((struct class_1466e18d0 *)((uint64_t)this + 800)))->ctor(((char *)((void *)a2)) + 192);
    ((struct class_1466e1890 *)((struct class_1466e1890 *)((uint64_t)this + 928)))->ctor(((char *)((void *)a2)) + 224, a4);
    ((struct class_1466e18f0 *)((struct class_1466e18f0 *)((uint64_t)this + 1456)))->ctor(a4, ((char *)((void *)a2)) + 288);
    sub_14585b1e0(((struct s_145772a80_0 *)(((char *)((void *)this)) + 1712)), ((char *)((void *)a2)) + 308);
    sub_14585b500(((struct s_14585b500_0 *)(((char *)((void *)this)) + 1776)), ((char *)((void *)a2)) + 352);
    sub_141b44560(((struct s_141b44560_0 *)(((char *)((void *)this)) + 2128)), ((char *)((void *)a2)) + 384);
    sub_14585b830(((struct s_145773180_0 *)(((char *)((void *)this)) + 2208)), ((struct s_140003340_34 *)(((char *)((void *)a2)) + 400)), a4);
    ((struct class_1466e18c0 *)((struct class_1466e18c0 *)((uint64_t)this + 2672)))->ctor(((struct s_14585b970_1 *)(((char *)((void *)a2)) + 464)), a4);
    sub_14585b2e0(((char *)((void *)this)) + 3216, ((char *)((void *)a2)) + 624);
    sub_14585bcd0(((struct s_145772fd0_0 *)(((char *)((void *)this)) + 3472)), a4, ((char *)((void *)a2)) + 688);
    sub_14585b1c0(((struct s_14585b1c0_0 *)(((char *)((void *)this)) + 4416)), ((char *)((void *)a2)) + 816);
    sub_14585b370(((struct s_140e87240_0 *)(((char *)((void *)this)) + 4464)), ((char *)((void *)a2)) + 832);
    *(uint128_t *)(((char *)((void *)this)) + 4656) = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, u128(0x4880000046a8c000, 0x4880000048800000)));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)(((char *)((void *)this)) + 4672) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    *(v256_u *)(((char *)((void *)this)) + 4688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4712) = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 4744)));
    v5 = v_fround_rtz32x4(v_fmul32x4(v2, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)this)) + 4784) = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    this->f0x12d0_64 = 0;
    this->f0x12d8_64 = 0x4cbebc20;
    this->f0x12e0_8 = 0;
    this->f0x12e1_8 = this->f0x12e1_8 & 0xe0;
    return this;
}

struct s_14585b1c0_0 *sub_14585b1c0(struct s_14585b1c0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    a1->f0x2c_8 = a1->f0x2c_8 & 0xfc;
    return a1;
}

struct s_14585b1e0_0 *sub_14585b1e0(struct s_14585b1e0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    return a1;
}

struct s_14585b210_0 *sub_14585b210(struct s_14585b210_0 *a1, struct s_14585b210_1 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = ((char *)((void *)a1)) + 8;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 72)));
    a1->f0x64_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(a1->f0x0_64 + 24), 0, 7);
    return a1;
}

struct class_1466e18d0 *class_1466e18d0::ctor(void *a2)
{
    this->vt = ((struct class_1466e18d0_vtbl *)((void *)&g_1466e19e0));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
    this->vt = ((struct class_1466e18d0_vtbl *)((void *)&g_1466e18d0));
    this->f0x30_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    return this;
}

void *sub_14585b2e0(void *a1, void *a2)
{
    *(ptr_u *)a1 = a2;
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)(a1)) + 40)));
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)(a1)) + 68)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)(a1)) + 96)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)(a1)) + 124)));
    *(uint64_u *)(((char *)(a1)) + 160) = 0x4880000048800000;
    *(uint64_u *)(((char *)(a1)) + 168) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)(a1)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 184) = 0;
    *(uint64_u *)(((char *)(a1)) + 192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 200) = 0;
    *(uint64_u *)(((char *)(a1)) + 208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 216) = 0;
    *(uint128_t *)(((char *)(a1)) + 224) = 0;
    *(uint128_u *)(((char *)(a1)) + 238) = 0;
    return a1;
}

struct s_14585b370_0 *sub_14585b370(struct s_14585b370_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x4c_32 = 1000;
    a1->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x68_64 = 127;
    a1->f0x60_64 = 0xffffffff00000000;
    a1->f0x70_32 = 0;
    a1->f0x7c_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x98_64 = 127;
    a1->f0x90_64 = 0xffffffff00000000;
    a1->f0xa0_32 = 0;
    a1->f0xac_64 = 1000;
    a1->f0xb8_8 = a1->f0xb8_8 & 0xf8;
    return a1;
}

struct class_1466e18f0 *class_1466e18f0::ctor(struct s_140003fc0_0 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;

    this->vt = ((struct class_1466e18f0_vtbl *)((void *)&g_1466e19e0));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
    this->vt = ((struct class_1466e18f0_vtbl *)((void *)&g_1466e18f0));
    this->f0x30_64 = (uint64_t)a3;
    v1 = ((char *)((void *)this)) + 56;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v1))->ctor_2(27, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 240);
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 184)));
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), u128(0x4880000046a8c000, 0x4880000048800000)));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)(((char *)((void *)this)) + 224) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    this->f0xf0_32 = 0;
    sub_141b44390(a2, v1);
    return this;
}

struct s_14585b500_0 *sub_14585b500(struct s_14585b500_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x20_64 = 127;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x28_32 = 0;
    a1->f0x34_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x50_64 = 127;
    a1->f0x48_64 = 0xffffffff00000000;
    a1->f0x58_32 = 0;
    a1->f0x64_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x80_64 = 127;
    a1->f0x78_64 = 0xffffffff00000000;
    a1->f0x88_32 = 0;
    a1->f0x94_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xb0_64 = 127;
    a1->f0xb8_32 = 0;
    a1->f0xa8_64 = 0xffffffff00000000;
    a1->f0xc4_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xe0_64 = 127;
    a1->f0xd8_64 = 0xffffffff00000000;
    a1->f0xe8_32 = 0;
    a1->f0xf4_32 = 1000;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f8000003f800000;
    a1->f0x150_8 = 0;
    a1->f0x154_32 = 0;
    return a1;
}

struct class_1466e1890 *class_1466e1890::ctor(void *a2, struct s_140003fc0_0 *a3)
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_1466e1890_vtbl *)((void *)&g_1466e19e0));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v1 = ((char *)((void *)this)) + 480;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
    this->vt = ((struct class_1466e1890_vtbl *)((void *)&g_1466e1890));
    this->f0x30_64 = (uint64_t)a2;
    v2 = ((char *)((void *)this)) + 64;
    ((struct class_1465c2b30 *)((struct class_1465c2b30 *)v2))->ctor_2(22, v1);
    v3 = ((char *)((void *)this)) + 224;
    v4 = ((char *)((void *)this)) + 496;
    ((struct class_1465c2b30 *)((struct class_1465c2b30 *)v3))->ctor_2(23, v4);
    v5 = ((char *)((void *)this)) + 448;
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    sub_1417c82d0(((struct s_1408e4d10_0 *)(v5)));
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint64_u *)v4 = 0x3f800000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    sub_141b44390(a3, v2);
    sub_141b44390(a3, v3);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(v5)), 1.0f);
    return this;
}

struct class_1465c2b30 *class_1465c2b30::ctor_2(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2b30_vtbl *)((void *)&g_1465c2b30));
    ((struct class_1465bbca0 *)((struct class_1465bbca0 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2b30_vtbl *)((void *)&g_1465c2b30));
    ((struct class_1466e1a90 *)((struct class_1466e1a90 *)v1))->ctor(((uint64_t)(a3)));
    return this;
}

struct class_1466e1a90 *class_1466e1a90::ctor(uint64_t a2)
{
    ((struct class_1465bd570 *)((struct class_1465bd570 *)this))->ctor(a2);
    this->vt = ((struct class_1466e1a90_vtbl *)((void *)&g_1466e1a90));
    return this;
}

struct class_1465bbca0 *class_1465bbca0::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)this))->ctor(a2);
    this->vt = ((struct class_1465bbca0_vtbl *)((void *)&g_1465bbca0));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bbd20 *class_1465bbd20::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bbd20_vtbl *)((void *)&g_1465bbd20));
    return this;
}

struct class_1465bd570 *class_1465bd570::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465bd570_vtbl *)((void *)&g_1465bd570));
    this->f0x10_64 = (uint64_t)&g_1466e18b0;
    this->f0x18_64 = a2;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_8 = 0;
    return this;
}

struct class_1465bbd20 *class_1465bbd20::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bbd20_vtbl *)((void *)&g_1465bbd20));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct s_14585b830_0 *sub_14585b830(struct s_14585b830_0 *a1, struct s_14585b830_1 *a2, struct s_141b44390_0 *a3)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 8;
    a1->f0x0_64 = (uint64_t)a2;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v1))->ctor_2(117, ((char *)((void *)a1)) + 440, ((char *)((void *)a1)) + 444);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0, 0, 0, 0);
    a1->f0xc8_64 = 0xffffffff00000000;
    a1->f0xd0_64 = 127;
    a1->f0xd8_32 = 0;
    a1->f0xe4_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    a1->f0x100_64 = 127;
    a1->f0xf8_64 = 0xffffffff00000000;
    a1->f0x108_32 = 0;
    a1->f0x114_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = 0;
    a1->f0x130_64 = 127;
    a1->f0x128_64 = 0xffffffff00000000;
    a1->f0x138_32 = 0;
    a1->f0x144_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    a1->f0x160_64 = 127;
    a1->f0x158_64 = 0xffffffff00000000;
    a1->f0x168_32 = 0;
    a1->f0x174_32 = 1000;
    *(v256_u *)(((char *)((void *)a1)) + 376) = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 408)));
    a1->f0x1b4_32 = 0;
    v2 = *(uint32_u *)(a1->f0x0_64 + 16);
    a1->f0x1b8_32 = v2;
    a1->f0x1bc_32 = v2;
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xf0;
    sub_141b44390(a3, v1);
    return a1;
}

struct class_1466e18c0 *class_1466e18c0::ctor(struct s_14585b970_1 *a2, struct s_140003fc0_0 *a3)
{
    void *v1, *v2, *v3;
    struct s_140c71100_0 *v4;
    struct s_14585b970_32 *v5;
    uint32_t v6, v7;
    uint128_t local_38;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1466e18c0_vtbl *)((void *)&g_1466e18c0));
    this->f0x10_64 = (uint64_t)a2;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v1))->ctor_2(28, ((char *)((void *)a2)) + 12, ((char *)((void *)this)) + 520);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 344)));
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 372)));
    v2 = ((char *)((void *)this)) + 400;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 480;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1f0_32 = 0x4cbebc20;
    *(uint128_t *)v3 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 500) = 0;
    this->f0x204_64 = 0x3f8000004cbebc20;
    *(uint128_u *)(((char *)((void *)this)) + 524) = 0;
    this->f0x21c_8 = 0;
    this->f0x21d_8 = this->f0x21d_8 & 0xfc;
    sub_141b44390(a3, v1);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v3)), *(uint64_u *)(this->f0x10_64 + 80), 0, 7);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x10_64 + 152))));
    v5 = (struct s_14585b970_32 *)this->f0x150_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 328) = local_38;
    sub_1453e9e70(((struct s_1408e4d10_0 *)(v2)), 1.0f);
    return this;
}

struct s_14585bb10_0 *sub_14585bb10(struct s_14585bb10_0 *a1, void *a2, struct s_141b44390_0 *a3)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v8;
    uint64_t v7;

    v1 = ((char *)((void *)a1)) + 72;
    a1->f0x0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v1))->ctor_2(17, ((void *)(&g_1466e187c)), ((char *)((void *)a1)) + 540);
    v2 = ((char *)((void *)a1)) + 200;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v2))->ctor_2(18, ((void *)(&g_1466e1880)), ((char *)((void *)a1)) + 544);
    v3 = ((char *)((void *)a1)) + 328;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v3))->ctor_2(19, ((void *)(&g_1466e187c)), ((char *)((void *)a1)) + 548);
    v4 = ((char *)((void *)a1)) + 512;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), u128(0x4880000046a8c000, 0x4880000048800000)));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v8;
    *(uint64_u *)(((char *)((void *)a1)) + 496) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)a1)) + 504) = 0x4880000046a8c000;
    sub_1412fe200(((struct s_14076ff70_0 *)(v4)));
    a1->f0x224_64 = 0xffffffff00000000;
    a1->f0x21c_64 = 0x3f80000000000000;
    a1->f0x22c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 560) = 0;
    a1->f0x23e_64 = 0;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)a1)) + 584)), 0.0f, 0.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    a1->f0x270_8 = a1->f0x270_8 & 0x20;
    a1->f0x271_8 = 0;
    sub_14076ff70(((struct s_14076ff70_0 *)(v4)), 0.0f);
    sub_141b44390(a3, v1);
    sub_141b44390(a3, v2);
    sub_141b44390(a3, v3);
    return a1;
}

struct s_14585bcd0_0 *sub_14585bcd0(struct s_14585bcd0_0 *a1, struct s_141b44390_0 *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 8;
    a1->f0x0_64 = (uint64_t)a3;
    sub_1412fe200(((struct s_14076ff70_0 *)(v1)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 36)));
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)a1)) + 64)), &local_88, &local_78, &local_68, 0x3f800000);
    v2 = ((char *)((void *)a1)) + 208;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v2))->ctor_2(37, ((char *)((void *)a1)) + 892, ((char *)((void *)a1)) + 920);
    v3 = ((char *)((void *)a1)) + 336;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v3))->ctor_2(34, ((char *)((void *)a1)) + 900, ((char *)((void *)a1)) + 904);
    v4 = ((char *)((void *)a1)) + 464;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v4))->ctor_2(35, ((char *)((void *)a1)) + 908, ((char *)((void *)a1)) + 912);
    v5 = ((char *)((void *)a1)) + 592;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v5))->ctor_2(36, ((char *)((void *)a1)) + 916, ((char *)((void *)a1)) + 884);
    v6 = ((char *)((void *)a1)) + 720;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v6))->ctor_2(33, ((char *)((void *)a1)) + 928, ((char *)((void *)a1)) + 924);
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 864) = 0x4cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 872) = 0x3f8000004cbebc20;
    a1->f0x370_32 = 0;
    a1->f0x378_64 = 0;
    a1->f0x384_32 = 0xbf800000;
    a1->f0x38c_32 = 0xbf800000;
    a1->f0x394_64 = 0xbf800000;
    a1->f0x3a0_64 = 0;
    a1->f0x3a8_8 = a1->f0x3a8_8 & 0xe0;
    a1->f0x3a9_16 = 0;
    a1->f0x3ab_8 = a1->f0x3ab_8 & 0xfe;
    sub_14076ff70(((struct s_14076ff70_0 *)(v1)), 100000000.0f);
    sub_141b44390(a2, v2);
    sub_141b44390(a2, v3);
    sub_141b44390(a2, v4);
    sub_141b44390(a2, v5);
    sub_141b44390(a2, v6);
    return a1;
}

struct class_1465b8c00 *class_1465b8c00::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct class_1465b8c00 *self = this;
    uint128_t v1;
    uint64_t v2, v4;
    struct s_141b44390_0 *v3;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    uint32_t v16, v17, v18;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a8;
    v3 = (struct s_141b44390_0 *)a9;
    v4 = a7;
    local_68 = 0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)self))->ctor_2(&local_68);
    self->vt = ((struct class_1465b8c00_vtbl *)((void *)&g_1465b8c00));
    self->f0x20_64 = (uint64_t)a2;
    self->f0x28_64 = (uint64_t)a3;
    self->f0x30_64 = (uint64_t)a4;
    self->f0x38_64 = v4;
    local_70 = (uint64_t)&self->f0x1c88_32;
    ((struct class_1465bbe10 *)((struct class_1465bbe10 *)((uint64_t)self + 64)))->ctor(81, 80, 75, ((uint64_t)(((char *)((void *)self)) + 7304)), ((uint64_t)(v3)));
    local_80 = (uint64_t)&self->f0x1c8c_32;
    ((struct class_1465bbe10 *)((struct class_1465bbe10 *)((uint64_t)self + 480)))->ctor(88, 87, 82, ((uint64_t)(((char *)((void *)self)) + 7308)), ((uint64_t)(v3)));
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)self + 896)))->ctor(79, 78, 77, ((uint64_t)(&g_149a62644)), ((uint64_t)(v3)));
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)self + 1304)))->ctor(86, 85, 84, ((uint64_t)(&g_149a62644)), ((uint64_t)(v3)));
    v5 = ((char *)((void *)self)) + 7184;
    v6 = ((char *)((void *)self)) + 1712;
    local_78 = (uint64_t)v6;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v6))->ctor(76, ((void *)(&g_1465b8c40)), v5);
    v7 = ((char *)((void *)self)) + 7200;
    v8 = ((char *)((void *)self)) + 1872;
    local_88 = (uint64_t)v8;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v8))->ctor(83, ((void *)(&g_1465b8c50)), v7);
    v9 = ((char *)((void *)self)) + 2032;
    v10 = ((char *)((void *)self)) + 7312;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v9))->ctor_2(49, v10, ((char *)((void *)self)) + 7316);
    v11 = ((char *)((void *)self)) + 2160;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v11))->ctor_2(89, ((char *)((void *)self)) + 7348, ((char *)((void *)self)) + 7352);
    v12 = ((char *)((void *)self)) + 2288;
    ((struct class_1465bc070 *)((struct class_1465bc070 *)v12))->ctor(v2, v5, ((char *)((void *)self)) + 7328, ((uint64_t)(((char *)((void *)self)) + 7320)));
    v13 = ((char *)((void *)self)) + 2448;
    ((struct class_1465bc0e0 *)((struct class_1465bc0e0 *)v13))->ctor(v2, v7, ((char *)((void *)self)) + 7332, ((uint64_t)(((char *)((void *)self)) + 7324)));
    v14 = ((char *)((void *)self)) + 2608;
    ((struct class_1465b65c0 *)((struct class_1465b65c0 *)v14))->ctor();
    v15 = ((char *)((void *)self)) + 2672;
    sub_14585c770(v15, v3);
    sub_14585d4e0(((struct s_1407c5c40_0 *)(((char *)((void *)self)) + 4416)), local_70, local_80, v15, self->f0x28_64, ((uint64_t)(v3)));
    *(uint64_u *)(((char *)((void *)self)) + 7136) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 7144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 7152) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 7160) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 7168) = v1;
    *(uint64_u *)v5 = 0x40490fdbc0490fdb;
    *(uint64_u *)(((char *)(v5)) + 8) = 0xc0490fdbc0490fdb;
    *(uint64_u *)v7 = 0x3fc7f1e6bfc7f1e6;
    *(uint64_u *)(((char *)(v7)) + 8) = 0xbfc7f1e6bfc7f1e6;
    *(v256_u *)(((char *)((void *)self)) + 7216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 7232) = v256(0, 0, 0, 0);
    *(v256_u *)v10 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 7280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 7333) = v256(0, 0, 0, 0);
    sub_141b44390(v3, v12);
    sub_141b44390(v3, v13);
    sub_141b44390(v3, v14);
    sub_141b44390(v3, ((void *)(local_78)));
    sub_141b44390(v3, ((void *)(local_88)));
    sub_141b44390(v3, v9);
    sub_141b44390(v3, v11);
    v16 = self->f0x1c8c_32;
    self->f0x48_32 = self->f0x1c88_32;
    v17 = *(uint32_u *)&g_149a62644;
    self->f0x50_32 = v17;
    v18 = *(uint32_u *)&g_149a626f0;
    self->f0x4c_32 = v18;
    self->f0x1e8_32 = v16;
    self->f0x1f0_32 = v17;
    self->f0x1ec_32 = v18;
    return self;
}

struct class_1465b65c0 *class_1465b65c0::ctor()
{
    ((struct class_1465c0cf0 *)((struct class_1465c0cf0 *)this))->ctor();
    this->vt = ((struct class_1465b65c0_vtbl *)((void *)&g_1465b65c0));
    this->f0x38_16 = 0;
    return this;
}

struct class_1465c0cf0 *class_1465c0cf0::ctor()
{
    this->vt = ((struct class_1465c0cf0_vtbl *)((void *)&g_1465c0cf0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 70;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bbf40 *class_1465bbf40::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b44390_0 *v1;
    void *v2, *v3, *v4, *v5;

    v1 = (struct s_141b44390_0 *)a6;
    v2 = (void *)a5;
    v3 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465bbf40_vtbl *)((void *)&g_1465bbf40));
    this->f0x8_32 = *(uint32_u *)v2;
    this->f0xc_32 = *(uint32_u *)&g_149a626f0;
    this->f0x10_32 = *(uint32_u *)&g_149a62644;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v3))->ctor_2(a2, v2, ((char *)((void *)this)) + 8);
    v4 = ((char *)((void *)this)) + 152;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v4))->ctor_3(a3, ((char *)((void *)this)) + 12);
    v5 = ((char *)((void *)this)) + 280;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v5))->ctor(a4, ((char *)((void *)this)) + 16);
    sub_141b44390(v1, v3);
    sub_141b44390(v1, v4);
    sub_141b44390(v1, v5);
    return this;
}

struct class_1465c25f0 *class_1465c25f0::ctor(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465c25f0));
    ((struct class_1465bbe50 *)((struct class_1465bbe50 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465c25f0));
    ((struct class_1465c27b0 *)((struct class_1465c27b0 *)v1))->ctor(((uint64_t)(a3)));
    return this;
}

struct class_1465c27b0 *class_1465c27b0::ctor(uint64_t a2)
{
    ((struct class_1465bd670 *)((struct class_1465bd670 *)this))->ctor(&g_149a62644, a2);
    this->vt = ((struct class_1465c27b0_vtbl *)((void *)&g_1465c27b0));
    return this;
}

struct class_1465c25f0 *class_1465c25f0::ctor_2(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465c25f0));
    ((struct class_1465bbe50 *)((struct class_1465bbe50 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465c25f0));
    ((struct class_1465c2670 *)((struct class_1465c2670 *)v1))->ctor(((uint64_t)(a3)), ((uint64_t)(a4)));
    return this;
}

struct class_1465c2670 *class_1465c2670::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd670 *)((struct class_1465bd670 *)this))->ctor(((void *)(a2)), a3);
    this->vt = ((struct class_1465c2670_vtbl *)((void *)&g_1465c2670));
    return this;
}

struct class_1465c25f0 *class_1465c25f0::ctor_3(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465c25f0));
    ((struct class_1465bbe50 *)((struct class_1465bbe50 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465c25f0));
    ((struct class_1465c2cf0 *)((struct class_1465c2cf0 *)v1))->ctor(((uint64_t)(a3)));
    return this;
}

struct class_1465c2cf0 *class_1465c2cf0::ctor(uint64_t a2)
{
    ((struct class_1465bd670 *)((struct class_1465bd670 *)this))->ctor(&g_149a626f0, a2);
    this->vt = ((struct class_1465c2cf0_vtbl *)((void *)&g_1465c2cf0));
    return this;
}

struct class_1465bbe10 *class_1465bbe10::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b44390_0 *v1;
    void *v2, *v3, *v4, *v5;

    v1 = (struct s_141b44390_0 *)a6;
    v2 = (void *)a5;
    v3 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465bbe10_vtbl *)((void *)&g_1465bbe10));
    this->f0x8_32 = *(uint32_u *)v2;
    this->f0xc_32 = *(uint32_u *)&g_149a626f0;
    this->f0x10_32 = *(uint32_u *)&g_149a62644;
    ((struct class_1465c26b0 *)((struct class_1465c26b0 *)v3))->ctor(a2, v2, ((char *)((void *)this)) + 8);
    v4 = ((char *)((void *)this)) + 160;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v4))->ctor_3(a3, ((char *)((void *)this)) + 12);
    v5 = ((char *)((void *)this)) + 288;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v5))->ctor(a4, ((char *)((void *)this)) + 16);
    sub_141b44390(v1, v3);
    sub_141b44390(v1, v4);
    sub_141b44390(v1, v5);
    return this;
}

struct class_1465c26b0 *class_1465c26b0::ctor(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c26b0_vtbl *)((void *)&g_1465c26b0));
    ((struct class_1465bbe50 *)((struct class_1465bbe50 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c26b0_vtbl *)((void *)&g_1465c26b0));
    ((struct class_1465c2730 *)((struct class_1465c2730 *)v1))->ctor(a3, ((uint64_t)(a4)));
    return this;
}

struct class_1465c2730 *class_1465c2730::ctor(void *a2, uint64_t a3)
{
    ((struct class_1465c2770 *)((struct class_1465c2770 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c2730_vtbl *)((void *)&g_1465c2730));
    return this;
}

struct class_1465c2770 *class_1465c2770::ctor(void *a2, uint64_t a3)
{
    ((struct class_1465bd670 *)((struct class_1465bd670 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c2770_vtbl *)((void *)&g_1465c2770));
    this->f0x38_32 = *(uint32_u *)a2;
    return this;
}

struct class_1465bc070 *class_1465bc070::ctor(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1465c0dd0 *)((struct class_1465c0dd0 *)this))->ctor();
    this->vt = ((struct class_1465bc070_vtbl *)((void *)&g_1465bc070));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 56)));
    this->f0x58_64 = a2;
    this->f0x60_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)a3;
    this->f0x80_64 = (uint64_t)a4;
    this->f0x88_64 = v1;
    return this;
}

struct class_1465c0dd0 *class_1465c0dd0::ctor()
{
    this->vt = ((struct class_1465c0dd0_vtbl *)((void *)&g_1465c0dd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 48;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bc0e0 *class_1465bc0e0::ctor(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1465c0d60 *)((struct class_1465c0d60 *)this))->ctor();
    this->vt = ((struct class_1465bc0e0_vtbl *)((void *)&g_1465bc0e0));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 56)));
    this->f0x58_64 = a2;
    this->f0x60_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)a3;
    this->f0x80_64 = (uint64_t)a4;
    this->f0x88_64 = v1;
    return this;
}

struct class_1465c0d60 *class_1465c0d60::ctor()
{
    this->vt = ((struct class_1465c0d60_vtbl *)((void *)&g_1465c0d60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 90;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

void *sub_14585c770(void *a1, struct s_141b44390_0 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)(a1)) + 16;
    v2 = ((char *)(a1)) + 96;
    v3 = ((char *)(a1)) + 120;
    v4 = ((char *)(a1)) + 124;
    v5 = ((char *)(a1)) + 128;
    v6 = ((char *)(a1)) + 132;
    v7 = ((char *)(a1)) + 136;
    local_b0 = (uint64_t)v1;
    v8 = ((char *)(a1)) + 32;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    local_50 = (uint64_t)v8;
    v9 = ((char *)(a1)) + 48;
    local_48 = (uint64_t)v9;
    v10 = ((char *)(a1)) + 80;
    local_90 = (uint64_t)v10;
    v11 = ((char *)(a1)) + 84;
    local_80 = (uint64_t)v11;
    v12 = ((char *)(a1)) + 88;
    local_68 = (uint64_t)v12;
    v13 = ((char *)(a1)) + 112;
    local_a0 = (uint64_t)v13;
    v14 = ((char *)(a1)) + 116;
    *(uint64_u *)v8 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v8)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)v9 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x3f8000003f800000;
    local_a8 = (uint64_t)v14;
    *(uint128_t *)(((char *)(a1)) + 64) = 0;
    *(uint128_u *)(((char *)(a1)) + 76) = 0;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 117) = v256(0, 0, 0, 0);
    v15 = ((char *)(a1)) + 160;
    local_58 = (uint64_t)v15;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v15))->ctor(57, ((void *)(&g_14670a830)), v2);
    v16 = ((char *)(a1)) + 320;
    local_60 = (uint64_t)v16;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v16))->ctor_2(51, &g_146cb4ca4, v3);
    v17 = ((char *)(a1)) + 448;
    local_70 = (uint64_t)v17;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v17))->ctor_2(53, &g_146cb4ca8, v4);
    v18 = ((char *)(a1)) + 576;
    local_78 = (uint64_t)v18;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v18))->ctor_2(50, ((void *)(&g_1466e1880)), v5);
    v19 = ((char *)(a1)) + 704;
    local_88 = (uint64_t)v19;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v19))->ctor_2(52, ((void *)(&g_1466e1880)), v6);
    v20 = ((char *)(a1)) + 832;
    local_98 = (uint64_t)v20;
    ((struct class_1465b6550 *)((struct class_1465b6550 *)v20))->ctor(v1, v7, v2, ((uint64_t)(v13)), ((uint64_t)(v14)), ((uint64_t)(a1)));
    v21 = ((char *)(a1)) + 976;
    local_b0 = (uint64_t)v21;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v21))->ctor_2(55, ((void *)(&g_1466e187c)), v10);
    v22 = ((char *)(a1)) + 1104;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v22))->ctor_2(56, ((void *)(&g_1466e187c)), v11);
    v23 = ((char *)(a1)) + 1232;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v23))->ctor_2(54, ((void *)(&g_1466e187c)), v12);
    v24 = ((char *)(a1)) + 1360;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v24))->ctor_3(59, v8);
    v25 = ((char *)(a1)) + 1520;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v25))->ctor_2(60, ((void *)(&g_1466e187c)), v7);
    v26 = ((char *)(a1)) + 1648;
    ((struct class_1465b6250 *)((struct class_1465b6250 *)v26))->ctor(a1, v9);
    sub_141b44390(a2, v15);
    sub_141b44390(a2, v16);
    sub_141b44390(a2, v17);
    sub_141b44390(a2, v18);
    sub_141b44390(a2, v19);
    sub_141b44390(a2, v20);
    sub_141b44390(a2, v21);
    sub_141b44390(a2, v22);
    sub_141b44390(a2, v23);
    sub_141b44390(a2, v24);
    sub_141b44390(a2, v25);
    sub_141b44390(a2, v26);
    return a1;
}

struct class_1465c2430 *class_1465c2430::ctor_3(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465c2430));
    ((struct class_1465bbf80 *)((struct class_1465bbf80 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465c2430));
    ((struct class_1465c24b0 *)((struct class_1465c24b0 *)v1))->ctor(((uint64_t)(a3)));
    return this;
}

struct class_1465c24b0 *class_1465c24b0::ctor(uint64_t a2)
{
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)this))->ctor(((uint64_t)(&g_14670a830)), a2);
    this->vt = ((struct class_1465c24b0_vtbl *)((void *)&g_1465c24b0));
    return this;
}

struct class_1465b6250 *class_1465b6250::ctor(void *a2, void *a3)
{
    ((struct class_1465c0ef0 *)((struct class_1465c0ef0 *)this))->ctor();
    this->vt = ((struct class_1465b6250_vtbl *)((void *)&g_1465b6250));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x50_64 = (uint64_t)&g_14670a830;
    this->f0x58_64 = (uint64_t)a3;
    return this;
}

struct class_1465c0ef0 *class_1465c0ef0::ctor()
{
    this->vt = ((struct class_1465c0ef0_vtbl *)((void *)&g_1465c0ef0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b6550 *class_1465b6550::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    uint128_t v2;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    ((struct class_1465c0c80 *)((struct class_1465c0c80 *)this))->ctor();
    this->vt = ((struct class_1465b6550_vtbl *)((void *)&g_1465b6550));
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = (uint64_t)a4;
    *(uint128_u *)(((char *)((void *)this)) + 104) = v2;
    this->f0x78_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_1465c0c80 *class_1465c0c80::ctor()
{
    this->vt = ((struct class_1465c0c80_vtbl *)((void *)&g_1465c0c80));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 58;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b8ce0 *class_1465b8ce0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v23, v24, v25, v27, v28, v29, v30;
    struct s_141b44390_0 *v2;
    uint64_t v3, v6, v26, v31;
    v256_t v4;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = ((uint128_t)a10 << 64) | a9;
    v2 = (struct s_141b44390_0 *)a12;
    v3 = a11;
    sub_1453e9f50();
    local_68 = *(uint128_t *)&g_1498c13b0;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_2(&local_68);
    v4 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v5 = ((char *)((void *)this)) + 112;
    this->vt = ((struct class_1465b8ce0_vtbl *)((void *)&g_1465b8ce0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x30_64 = (uint64_t)a4;
    local_70 = (uint64_t)v5;
    *(v256_u *)(((char *)((void *)this)) + 56) = v4;
    *(uint128_u *)(((char *)((void *)this)) + 88) = v1;
    this->f0x68_64 = v3;
    ((struct class_1465b64e0 *)((struct class_1465b64e0 *)v5))->ctor(v3);
    v6 = this->f0x68_64;
    v7 = ((char *)((void *)this)) + 176;
    local_78 = (uint64_t)v7;
    ((struct class_1465b6470 *)((struct class_1465b6470 *)v7))->ctor(v6);
    v8 = ((char *)((void *)this)) + 240;
    local_80 = (uint64_t)v8;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v8))->ctor_2(24, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 1632);
    v9 = ((char *)((void *)this)) + 368;
    local_88 = (uint64_t)v9;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v9))->ctor_2(25, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 1636);
    v10 = ((char *)((void *)this)) + 496;
    local_98 = (uint64_t)v10;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v10))->ctor(26, ((uint64_t)(&g_1466e187c)), ((char *)((void *)this)) + 1640);
    v11 = ((char *)((void *)this)) + 624;
    v12 = ((char *)((void *)this)) + 1644;
    local_90 = (uint64_t)v11;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v11))->ctor_2(30, v12, ((char *)((void *)this)) + 1648);
    v13 = ((char *)((void *)this)) + 752;
    local_a0 = (uint64_t)v13;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v13))->ctor_2(31, ((char *)((void *)this)) + 1652, ((char *)((void *)this)) + 1656);
    v14 = ((char *)((void *)this)) + 880;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v14))->ctor_2(32, ((char *)((void *)this)) + 1660, ((char *)((void *)this)) + 1664);
    v15 = ((char *)((void *)this)) + 1008;
    v16 = ((char *)((void *)this)) + 1616;
    ((struct class_1465c2b30 *)((struct class_1465c2b30 *)v15))->ctor_2(38, v16);
    v17 = ((char *)((void *)this)) + 1168;
    v18 = ((char *)((void *)this)) + 1584;
    v19 = ((char *)((void *)this)) + 1600;
    ((struct class_1465c28f0 *)((struct class_1465c28f0 *)v17))->ctor(39, v19, v18);
    v20 = ((char *)((void *)this)) + 1328;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v20))->ctor_2(21, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 1668);
    v21 = ((char *)((void *)this)) + 1456;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v21))->ctor_2(29, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 1672);
    v22 = (void *)local_80;
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    v25 = v_fround_rtz32x4(v_fmul32x4(v24, 0));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)v18 = v_shuffle32x4(v_fmul32x4(v25, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v26 << 64) | v26, 0, 1, -1, 4);
    v27 = *(uint128_t *)(this->f0x30_64 + 64);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v24));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    *(v256_u *)v16 = v256(0, 0, 0, 0);
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    this->f0x68c_8 = this->f0x68c_8 & 0xfe;
    sub_141b44390(v2, v22);
    sub_141b44390(v2, ((void *)(local_88)));
    sub_141b44390(v2, ((void *)(local_98)));
    sub_141b44390(v2, v20);
    sub_141b44390(v2, ((void *)(local_90)));
    sub_141b44390(v2, ((void *)(local_a0)));
    sub_141b44390(v2, v14);
    sub_141b44390(v2, v15);
    sub_141b44390(v2, ((void *)(local_70)));
    sub_141b44390(v2, ((void *)(local_78)));
    sub_141b44390(v2, v17);
    sub_141b44390(v2, v21);
    return this;
}

struct class_1465b64e0 *class_1465b64e0::ctor(uint64_t a2)
{
    ((struct class_1465c0b30 *)((struct class_1465c0b30 *)this))->ctor();
    this->vt = ((struct class_1465b64e0_vtbl *)((void *)&g_1465b64e0));
    this->f0x38_64 = a2;
    return this;
}

struct class_1465b6470 *class_1465b6470::ctor(uint64_t a2)
{
    ((struct class_1465c0ac0 *)((struct class_1465c0ac0 *)this))->ctor();
    this->vt = ((struct class_1465b6470_vtbl *)((void *)&g_1465b6470));
    this->f0x38_64 = a2;
    return this;
}

struct class_1465c0b30 *class_1465c0b30::ctor()
{
    this->vt = ((struct class_1465c0b30_vtbl *)((void *)&g_1465c0b30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 40;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465c0ac0 *class_1465c0ac0::ctor()
{
    this->vt = ((struct class_1465c0ac0_vtbl *)((void *)&g_1465c0ac0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 20;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465b61c0 *class_1465b61c0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct class_1465b61c0 *self = this;
    uint128_t v1, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50;
    void *v2, *v5;
    uint64_t v3, v9, v22, v28, v51;
    v256_t v4;
    uint8_t local_148[128];

    v1 = ((uint128_t)a11 << 64) | a10;
    v2 = (void *)a5;
    v3 = a12;
    ((struct class_1465c0a50 *)((struct class_1465c0a50 *)self))->ctor();
    v4 = concat256_64(a9, concat192_64(a8, ((uint128_t)a7 << 64) | a6));
    self->vt = ((struct class_1465b61c0_vtbl *)((void *)&g_1465b61c0));
    *(v256_u *)&self->f0x38_64 = v4;
    *(uint128_u *)(((char *)((void *)self)) + 88) = v1;
    self->f0x68_64 = v3;
    self->f0x70_64 = (uint64_t)a2;
    self->f0x78_64 = (uint64_t)a4;
    self->f0x80_64 = (uint64_t)v2;
    self->f0x88_64 = (uint64_t)a3;
    sub_140d9c1b0(((struct s_140001550_32 *)(((char *)((void *)self)) + 144)));
    v5 = ((char *)((void *)self)) + 240;
    sub_140d9c1b0(((struct s_140001550_32 *)(v5)));
    *(uint64_u *)(((char *)((void *)self)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 352) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0x3f800000;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x190_8 = 0;
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v8 = v_fround_rtz32x4(v_fmul32x4(0, v7));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)(((char *)((void *)self)) + 416) = v_shuffle32x4(v_fmul32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
    self->f0x1b0_8 = self->f0x1b0_8 & 0xfc;
    v10 = *(uint128_t *)v2;
    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_148);
    v11 = *(uint128_t *)&local_148[48];
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v10), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v11)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)&local_148[16]), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)&local_148[32]), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v7));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    sub_14037fea0(((struct class_1465bbed0 *)(self->f0x38_64 + 288)));
    v23 = *(uint128_t *)&local_148[112];
    v24 = *(uint128_t *)&local_148[64];
    v25 = v_shuffle32x4(0, *(uint128_u *)&local_148[80], 4, 5, 6, 3);
    v26 = v_shuffle32x4(0, *(uint128_u *)&local_148[96], 4, 5, 6, 3);
    v27 = v_fround_rtz32x4(v_fmul32x4(v23, v7));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_148);
    v30 = *(uint128_t *)v5;
    v31 = *(uint128_t *)&local_148[48];
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v30);
    v34 = (uint32_t)v33;
    v35 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)local_148, v31)));
    *(uint128_t *)(((char *)((void *)self)) + 256) = v24;
    *(uint128_t *)(((char *)((void *)self)) + 272) = v25;
    *(uint128_t *)(((char *)((void *)self)) + 288) = v26;
    *(uint128_t *)(((char *)((void *)self)) + 304) = v29;
    v36 = v_shuffle32x4(v35, v31, 0, 1, 2, 7);
    v37 = v_fround_rtz32x4(v_fmul32x4(v36, v7));
    v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    v39 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_148);
    v40 = *(uint128_t *)&local_148[48];
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v39), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v42, v42, 1, 3), v_fneg32x4(v40)));
    v44 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)&local_148[16]), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)&local_148[32]), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v7));
    v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
    return self;
}

struct class_1465c0a50 *class_1465c0a50::ctor()
{
    this->vt = ((struct class_1465c0a50_vtbl *)((void *)&g_1465c0a50));
    this->f0x20_32 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct s_14585d4e0_0 *sub_14585d4e0(struct s_14585d4e0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141b44390_0 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21;
    uint32_t v22;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_141b44390_0 *)a6;
    local_68 = a3;
    local_60 = a2;
    local_88 = (uint64_t)a4;
    local_80 = (uint64_t)&a1->f0xa98_32;
    ((struct class_1465c2530 *)((struct class_1465c2530 *)a1))->ctor(118, ((char *)((void *)a1)) + 2712);
    v3 = ((char *)((void *)a1)) + 128;
    v4 = ((char *)((void *)a1)) + 2708;
    local_48 = (uint64_t)v3;
    local_98 = (uint64_t)v4;
    ((struct class_1465c2530 *)((struct class_1465c2530 *)v3))->ctor(119, v4);
    v5 = ((char *)((void *)a1)) + 256;
    local_50 = (uint64_t)v5;
    local_a0 = (uint64_t)&a1->f0xa90_64;
    ((struct class_1465c2530 *)((struct class_1465c2530 *)v5))->ctor(127, ((char *)((void *)a1)) + 2704);
    v6 = ((char *)((void *)a1)) + 384;
    local_78 = (uint64_t)v6;
    local_a8 = (uint64_t)&a1->f0xa8c_32;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v6))->ctor_2(128, &g_149a62644, ((char *)((void *)a1)) + 2700);
    v7 = ((char *)((void *)a1)) + 512;
    local_90 = (uint64_t)v7;
    local_b0 = (uint64_t)&a1->f0xa88_32;
    ((struct class_1465c25f0 *)((struct class_1465c25f0 *)v7))->ctor_2(126, &g_149a62644, ((char *)((void *)a1)) + 2696);
    v8 = ((char *)((void *)a1)) + 640;
    v9 = ((char *)((void *)a1)) + 2692;
    local_58 = (uint64_t)v8;
    local_c0 = (uint64_t)v9;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v8))->ctor_2(124, ((void *)(&g_1466e187c)), v9);
    v10 = ((char *)((void *)a1)) + 768;
    local_70 = (uint64_t)v10;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v10))->ctor_2(125, ((void *)(&g_1466e187c)), ((char *)((void *)a1)) + 2688);
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)a1 + 896)))->ctor(120, 121, 122, ((uint64_t)(&g_1466e1880)), ((uint64_t)(v2)));
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)a1 + 1304)))->ctor(129, 130, 131, ((uint64_t)(&g_1466e1880)), ((uint64_t)(v2)));
    v11 = ((char *)((void *)a1)) + 2684;
    v12 = ((char *)((void *)a1)) + 1712;
    local_b8 = (uint64_t)v12;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v12))->ctor_2(123, ((void *)(&g_1466e1880)), v11);
    v13 = ((char *)((void *)a1)) + 2676;
    v14 = ((char *)((void *)a1)) + 1840;
    local_c8 = (uint64_t)v14;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v14))->ctor_2(132, ((void *)(&g_1466e1880)), v13);
    v15 = ((char *)((void *)a1)) + 2656;
    v16 = ((char *)((void *)a1)) + 1968;
    local_d0 = (uint64_t)v16;
    ((struct class_1465c26b0 *)((struct class_1465c26b0 *)v16))->ctor(134, ((char *)((void *)a1)) + 2664, v15);
    v17 = ((char *)((void *)a1)) + 2104;
    v18 = ((char *)((void *)a1)) + 2660;
    ((struct class_1465c26b0 *)((struct class_1465c26b0 *)v17))->ctor(135, ((char *)((void *)a1)) + 2668, v18);
    v19 = ((char *)((void *)a1)) + 2672;
    v20 = ((char *)((void *)a1)) + 2640;
    v21 = ((char *)((void *)a1)) + 2240;
    local_d8 = (uint64_t)v20;
    ((struct class_1465b6630 *)((struct class_1465b6630 *)v21))->ctor(a2, a3, v15, ((uint64_t)(v18)), ((uint64_t)(((char *)((void *)a1)) + 2712)), ((uint64_t)(v9)), ((uint64_t)(((char *)((void *)a1)) + 2688)), ((uint64_t)(v4)), ((uint64_t)(((char *)((void *)a1)) + 2704)), ((uint64_t)(((char *)((void *)a1)) + 2680)), ((uint64_t)(v19)), ((uint64_t)(v11)), ((uint64_t)(v13)), ((uint64_t)(((char *)((void *)a1)) + 2696)), ((uint64_t)(((char *)((void *)a1)) + 2700)), ((uint64_t)(((char *)((void *)a1)) + 2716)), ((uint64_t)(((char *)((void *)a1)) + 2717)), ((uint64_t)(a4)), v1, __unset(stack_a8));
    *(v256_u *)v20 = v256(0, 0, 0, 0);
    *(uint64_u *)v19 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v19)) + 8) = 0x3f8000003f800000;
    a1->f0xa80_64 = 0;
    v22 = *(uint32_u *)&g_149a62644;
    a1->f0xa88_32 = v22;
    a1->f0xa8c_32 = v22;
    a1->f0xa90_64 = 0x3f8000003f800000;
    a1->f0xa98_32 = 0x3f800000;
    a1->f0xa9c_16 = 0;
    sub_141b44390(v2, a1);
    sub_141b44390(v2, v7);
    sub_141b44390(v2, v6);
    sub_141b44390(v2, v12);
    sub_141b44390(v2, v14);
    sub_141b44390(v2, v16);
    sub_141b44390(v2, v17);
    sub_141b44390(v2, v8);
    sub_141b44390(v2, v10);
    sub_141b44390(v2, v3);
    sub_141b44390(v2, v5);
    sub_141b44390(v2, v21);
    return a1;
}

struct class_1465b6630 *class_1465b6630::ctor(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    v256_t v6;
    uint128_t v11, v12;

    v1 = a18;
    v2 = a17;
    v3 = a15;
    v4 = a16;
    v5 = a14;
    v6 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v7 = a21;
    v8 = a11;
    v9 = a13;
    v10 = a12;
    v11 = ((uint128_t)a20 << 64) | a19;
    v12 = ((uint128_t)a10 << 64) | a9;
    ((struct class_1465c0c10 *)((struct class_1465c0c10 *)this))->ctor();
    this->vt = ((struct class_1465b6630_vtbl *)((void *)&g_1465b6630));
    *(uint128_u *)(((char *)((void *)this)) + 56) = v11;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 72)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 100)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 128)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 156)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 184)));
    this->f0xd8_64 = a2;
    this->f0xe0_64 = a3;
    this->f0xe8_64 = v7;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = (uint64_t)a4;
    *(v256_u *)(((char *)((void *)this)) + 264) = v6;
    *(uint128_u *)(((char *)((void *)this)) + 296) = v12;
    this->f0x138_64 = v8;
    this->f0x140_64 = v9;
    this->f0x148_64 = v10;
    this->f0x150_64 = v5;
    this->f0x158_64 = v4;
    this->f0x160_64 = v3;
    this->f0x168_64 = v2;
    this->f0x170_64 = v1;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    return this;
}

struct class_1465c0c10 *class_1465c0c10::ctor()
{
    this->vt = ((struct class_1465c0c10_vtbl *)((void *)&g_1465c0c10));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 133;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}
