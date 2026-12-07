#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b448b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140abe170.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/camera/camera_14157ba40.h"
#include "americas/src/sub_story/game/audio/audio_14157baa0.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/network/network_141b44390.h"
#include "americas/src/sub_story/game/script/script_141b44480.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/network/network_145858710.h"
#include "americas/src/sub_story/game/network/network_1458f15f0.h"

struct class_1465b8b00 *class_1465b8b00::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_141b44390_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v40;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v35;
    struct s_141b448b0_32 *v34;
    struct class_146694670 *v36;
    struct s_141b448b0_33 *v37;
    v256_t v38;
    uint128_t v39;
    uint32_t local_11c;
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

    v1 = (struct s_141b44390_0 *)a9;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    local_108 = (uint64_t)a4;
    local_11c = a3;
    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor_8();
    this->vt = ((struct class_1465b8b00_vtbl *)((void *)&g_1465b8b00));
    ((struct class_146719da0 *)((struct class_146719da0 *)((uint64_t)this + 160)))->ctor();
    ((struct class_146719db0 *)((struct class_146719db0 *)((uint64_t)this + 272)))->ctor();
    v6 = ((char *)((void *)this)) + 352;
    local_88 = (uint64_t)v6;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v6))->ctor_2(3, ((char *)((void *)this)) + 208, ((char *)((void *)this)) + 16);
    v7 = ((char *)((void *)this)) + 480;
    local_90 = (uint64_t)v7;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v7))->ctor_2(42, ((char *)((void *)this)) + 3640, ((char *)((void *)this)) + 3644);
    v8 = ((char *)((void *)this)) + 608;
    local_98 = (uint64_t)v8;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v8))->ctor(41, ((char *)((void *)this)) + 240, ((char *)((void *)this)) + 48);
    v9 = ((char *)((void *)this)) + 768;
    local_70 = (uint64_t)v9;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v9))->ctor(114, ((uint64_t)(&g_1466e1880)), ((char *)((void *)this)) + 3652);
    v10 = ((char *)((void *)this)) + 896;
    local_78 = (uint64_t)v10;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v10))->ctor_2(43, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 3656);
    v11 = ((char *)((void *)this)) + 1024;
    v12 = ((char *)((void *)this)) + 3600;
    v13 = ((char *)((void *)this)) + 3584;
    local_a0 = (uint64_t)v11;
    ((struct class_1465c28f0 *)((struct class_1465c28f0 *)v11))->ctor(46, v13, v12);
    v14 = ((char *)((void *)this)) + 1184;
    local_a8 = (uint64_t)v14;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v14))->ctor_2(44, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 3660);
    v15 = ((char *)((void *)this)) + 1312;
    local_80 = (uint64_t)v15;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v15))->ctor_2(45, ((char *)((void *)this)) + 3632, ((char *)((void *)this)) + 3636);
    v16 = ((char *)((void *)this)) + 1440;
    v17 = ((char *)((void *)this)) + 304;
    local_c0 = (uint64_t)v16;
    local_118 = (uint64_t)v17;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v16))->ctor(7, v17, ((char *)((void *)this)) + 80);
    v18 = ((char *)((void *)this)) + 1600;
    v19 = ((char *)((void *)this)) + 3616;
    local_d0 = (uint64_t)v18;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v18))->ctor(10, v19, ((char *)((void *)this)) + 96);
    v20 = ((char *)((void *)this)) + 1760;
    local_d8 = (uint64_t)v20;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v20))->ctor_2(9, ((char *)((void *)this)) + 332, ((char *)((void *)this)) + 112);
    v21 = ((char *)((void *)this)) + 1888;
    local_e0 = (uint64_t)v21;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v21))->ctor_2(8, ((char *)((void *)this)) + 340, ((char *)((void *)this)) + 116);
    v22 = ((char *)((void *)this)) + 2016;
    local_e8 = (uint64_t)v22;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v22))->ctor_2(6, ((char *)((void *)this)) + 344, ((char *)((void *)this)) + 120);
    v23 = ((char *)((void *)this)) + 2144;
    local_f0 = (uint64_t)v23;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v23))->ctor(68, ((uint64_t)(&g_1466e187c)), ((char *)((void *)this)) + 3684);
    v24 = ((char *)((void *)this)) + 2272;
    local_f8 = (uint64_t)v24;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v24))->ctor_2(69, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 3688);
    v25 = ((char *)((void *)this)) + 2400;
    local_b0 = (uint64_t)v25;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v25))->ctor_2(112, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 3680);
    v26 = ((char *)((void *)this)) + 2528;
    local_b8 = (uint64_t)v26;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v26))->ctor_2(66, ((char *)((void *)this)) + 3664, ((char *)((void *)this)) + 3672);
    v27 = ((char *)((void *)this)) + 2656;
    local_c8 = (uint64_t)v27;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v27))->ctor_2(67, ((char *)((void *)this)) + 3668, ((char *)((void *)this)) + 3676);
    v28 = ((char *)((void *)this)) + 2784;
    local_100 = (uint64_t)v28;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v28))->ctor_2(139, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 132);
    v29 = ((char *)((void *)this)) + 2912;
    local_110 = (uint64_t)v29;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v29))->ctor_2(140, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 136);
    v30 = ((char *)((void *)this)) + 3040;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v30))->ctor_2(141, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 140);
    v31 = ((char *)((void *)this)) + 3168;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v31))->ctor_2(142, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 144);
    v32 = ((char *)((void *)this)) + 3296;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v32))->ctor_2(143, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 148);
    v33 = ((char *)((void *)this)) + 3424;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v33))->ctor_2(144, ((void *)(&g_1466e187c)), ((char *)((void *)this)) + 152);
    this->f0xde0_64 = (uint64_t)a4;
    this->f0xde8_64 = v3;
    this->f0xdf0_64 = v2;
    sub_1453e9f50();
    *(uint128_t *)v13 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)v12 = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)v19 = 0;
    this->f0xe30_64 = 0x3f8000003f800000;
    this->f0xe40_64 = 0x3f80000000000000;
    this->f0xe4c_32 = 0;
    this->f0xe50_32 = v4;
    this->f0xe54_32 = v5;
    this->f0xe60_64 = 0;
    this->f0xe68_32 = 0;
    if (a2 != 0) {
        v34 = (struct s_141b448b0_32 *)sub_1411c5ea0(a2, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)));
        if (v34 != NULL) {
            this->f0xb0_32 = v34->f0x10_32;
            this->f0xa8_64 = v34->f0x8_64;
            this->f0xd0_32 = v34->f0x30_32;
            *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)(((char *)((void *)v34)) + 32);
            v35 = (void *)v34->f0x40_64;
            v36 = (struct class_146694670 *)this->f0xe0_64;
            if (v35 == NULL) {
                if (v36 != NULL) {
                    v36->vt->vf0_deleting_dtor(v36, 1);
                }
                this->f0xe0_64 = 0;
            } else {
                if (v36 == NULL) {
                    v36 = (struct class_146694670 *)sub_144f97130(48);
                    if (v36 != NULL) {
                        ((struct class_146694670 *)(v36))->ctor();
                    }
                    this->f0xe0_64 = (uint64_t)v36;
                }
                sub_14157bba0(v35, v36);
            }
            this->f0x108_32 = v34->f0x68_32;
            *(v256_u *)(((char *)((void *)this)) + 232) = *(v256_u *)(((char *)((void *)v34)) + 72);
        }
    }
    if (a3 != 0) {
        v37 = (struct s_141b448b0_33 *)sub_1411c5ea0(a3, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb200)));
        if (v37 != NULL) {
            this->f0x120_32 = v37->f0x10_32;
            this->f0x118_64 = v37->f0x8_64;
            v38 = *(v256_u *)(((char *)((void *)v37)) + 32);
            *(v256_u *)(((char *)((void *)this)) + 316) = *(v256_u *)(((char *)((void *)v37)) + 44);
            *(v256_u *)v17 = v38;
        }
    }
    v39 = this->f0x140_32;
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v39, (uint128_t)this->f0x148_32, 0, 4, 2, 3), v39, 0, 1, 4, 4);
    v40 = this->f0x100_32;
    this->f0xe38_32 = v40;
    this->f0xe3c_32 = v40;
    sub_141b44390(v1, v6);
    sub_141b44390(v1, v7);
    sub_141b44390(v1, v8);
    sub_141b44390(v1, v11);
    sub_141b44390(v1, v14);
    sub_141b44390(v1, v16);
    sub_141b44390(v1, v18);
    sub_141b44390(v1, v20);
    sub_141b44390(v1, v21);
    sub_141b44390(v1, v22);
    sub_141b44390(v1, v23);
    sub_141b44390(v1, v24);
    sub_141b44390(v1, v28);
    sub_141b44390(v1, v29);
    sub_141b44390(v1, v30);
    sub_141b44390(v1, v31);
    sub_141b44390(v1, v32);
    sub_141b44390(v1, v33);
    sub_141b44390(v1, v9);
    sub_141b44390(v1, v10);
    sub_141b44390(v1, v25);
    sub_141b44390(v1, v26);
    sub_141b44390(v1, v27);
    sub_141b44390(v1, v15);
    return this;
}
