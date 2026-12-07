#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407ec3a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/control/control_1407eca80.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fd0.h"

int32_t class_146727850::sub_1407ec3a0(struct s_1400716e0_0 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v11, v19;
    struct class_1467236a0 *v2, *v13, *v14, *v15, *v21;
    uint32_t v3, v10, v20;
    struct s_1407ec3a0_32 *v4;
    bool v9;
    void *v12;
    struct s_1407ec3a0_33 *v16;
    struct s_1407ec3a0_34 *v17;
    struct s_1407ec3a0_35 *v18;

    v1 = sub_1407ec550(((struct s_1450276b0_0 *)(((char *)((void *)this)) + 80)));
    v2 = (struct class_1467236a0 *)this->f0x6f8_64;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            return v3;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf340));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (__builtin_expect(!!(v5 == v8), 0)) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_1467236a0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1467236a0 *)(v13))->ctor();
                v14 = (struct class_1467236a0 *)this->f0x6f8_64;
                if (v14 != v13) {
                    v13->vt->vf1(v13);
                    v15 = (struct class_1467236a0 *)this->f0x6f8_64;
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        v15->vt->vf2_deleting_dtor(v15);
                        this->f0x6f8_64 = (uint64_t)v13;
                        if (v13 == NULL) {
                            return 0;
                        }
                        v14 = v13;
                    } else {
                        this->f0x6f8_64 = (uint64_t)v13;
                        v14 = v13;
                    }
                }
                v16 = (struct s_1407ec3a0_33 *)this->f0x8_64;
                v17 = (struct s_1407ec3a0_34 *)sub_1453d8fb0(((struct s_14072e590_33 *)(v16)), 0);
                v18 = (struct s_1407ec3a0_35 *)((uint64_t (*)(FD_ANYARGS))sub_1453d8fd0)(v16->f0x8_64, 0);
                if (v17 == NULL) {
                    v19 = 0;
                } else {
                    v19 = v17->f0x10_16;
                }
                if (v18 == NULL) {
                    v20 = 0;
                } else {
                    v20 = v18->f0x10_16;
                }
                ((struct class_1467236a0 *)(v14))->sub_1407ec5b0(*(uint32_u *)(this->f0x30_64 + 12), (this->f0xa9d_8 & 2) >> 1, v19, v20);
                return v3;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140a62c60(((struct class_146628a10 *)(v2)), a2);
        v21 = (struct class_1467236a0 *)this->f0x6f8_64;
        if (v21 != NULL) {
            v21->vt->vf2_deleting_dtor(v21);
            this->f0x6f8_64 = 0;
        }
    }
    return 0;
}

int8_t sub_1407ec550(struct s_1450276b0_0 *a1)
{
    uint128_t v1;
    uint8_t local_18[11];

    sub_1450276b0(a1, ((struct s_1450276b0_1 *)(local_18)));
    v1 = *(uint64_u *)local_18;
    return (*(uint8_t *)&local_18[9] == 2) | (*(uint8_t *)&local_18[8] == 2) | (*(uint8_t *)&local_18[10] == 2) | ((uint8_t)movemask8x16(v_eq8x16(v_shuffle64x2(v1, v1, 0, 0), u128(0x202020202020202, 0x202020202020202))) != 0);
}

void class_1467236a0::sub_1407ec5b0(uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x65c_32 = a4;
    this->f0x660_32 = v1;
    this->f0x664_8 = a3;
    this->sub_1407ec5d0(a2); return;
}

void class_1467236a0::sub_1407ec5d0(uint32_t a2)
{
    uint64_t v1;
    uint32_t local_24;

    v1 = 0;
    do {
        sub_1407ec610(&local_24, a2, (uint8_t)v1);
        *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 1484) = local_24;
        v1 = v1 + 1;
    } while (v1 != 36);
    return;
}

void sub_1407ec610(void *a1, uint32_t a2, uint8_t a3)
{
    *(uint32_u *)a1 = a3 | (a2 << 8);
    return;
}

struct class_1467236a0 *class_1467236a0::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1467236a0_vtbl *)((void *)&g_1467236a0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 616) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 688) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 896) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 904) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x3f80000000000000;
    this->f0x420_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    sub_1407eca80(((char *)((void *)this)) + 1064);
    sub_1407eca80(((char *)((void *)this)) + 1072);
    sub_1407eca80(((char *)((void *)this)) + 1080);
    sub_1407eca80(((char *)((void *)this)) + 1088);
    sub_1407eca80(((char *)((void *)this)) + 1096);
    sub_1407eca80(((char *)((void *)this)) + 1104);
    sub_1407eca80(((char *)((void *)this)) + 1112);
    sub_1407eca80(((char *)((void *)this)) + 1120);
    sub_1407eca80(((char *)((void *)this)) + 1128);
    sub_1407eca80(((char *)((void *)this)) + 1136);
    sub_1407eca80(((char *)((void *)this)) + 1144);
    sub_1407eca80(((char *)((void *)this)) + 1152);
    sub_1407eca80(((char *)((void *)this)) + 1160);
    sub_1407eca80(((char *)((void *)this)) + 1168);
    sub_1407eca80(((char *)((void *)this)) + 1176);
    sub_1407eca80(((char *)((void *)this)) + 1184);
    sub_1407eca80(((char *)((void *)this)) + 1192);
    sub_1407eca80(((char *)((void *)this)) + 1200);
    sub_1407eca80(((char *)((void *)this)) + 1208);
    sub_1407eca80(((char *)((void *)this)) + 1216);
    sub_1407eca80(((char *)((void *)this)) + 1224);
    sub_1407eca80(((char *)((void *)this)) + 1232);
    sub_1407eca80(((char *)((void *)this)) + 1240);
    sub_1407eca80(((char *)((void *)this)) + 1248);
    sub_1407eca80(((char *)((void *)this)) + 1256);
    sub_1407eca80(((char *)((void *)this)) + 1264);
    sub_1407eca80(((char *)((void *)this)) + 1272);
    sub_1407eca80(((char *)((void *)this)) + 1280);
    sub_1407eca80(((char *)((void *)this)) + 1288);
    sub_1407eca80(((char *)((void *)this)) + 1296);
    sub_1407eca80(((char *)((void *)this)) + 1304);
    sub_1407eca80(((char *)((void *)this)) + 1312);
    sub_1407eca80(((char *)((void *)this)) + 1320);
    sub_1407eca80(((char *)((void *)this)) + 1328);
    sub_1407eca80(((char *)((void *)this)) + 1336);
    sub_1407eca80(((char *)((void *)this)) + 1344);
    sub_1407eca80(((char *)((void *)this)) + 1352);
    sub_1407eca80(((char *)((void *)this)) + 1360);
    sub_1407eca80(((char *)((void *)this)) + 1368);
    sub_1407eca80(((char *)((void *)this)) + 1376);
    sub_1407eca80(((char *)((void *)this)) + 1384);
    sub_1407eca80(((char *)((void *)this)) + 1392);
    *(v256_u *)(((char *)((void *)this)) + 1592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1604) = v256(0, 0, 0, 0);
    this->f0x664_8 = 1;
    return this;
}
