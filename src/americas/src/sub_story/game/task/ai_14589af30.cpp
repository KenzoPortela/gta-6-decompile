#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/scene/scene_140eceba0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1466dfb70 *class_1466dfb70::ctor_2(struct s_14589af30_1 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3;
    v256_t v4;
    struct s_1450caf90_0 *v5;

    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor(((struct s_140f21460_2 *)(a2)));
    this->vt = ((struct class_1466dfb70_vtbl *)((void *)&g_1466e1680));
    memcpy(((char *)((void *)this)) + 784, ((char *)((void *)a2)) + 784, 160);
    v1 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
    this->f0x3b0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 944);
    }
    v2 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
    this->f0x3b8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 952);
    }
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    sub_140eceba0(((struct s_140123730_33 *)(((char *)((void *)this)) + 960)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 960)));
    this->f0x3d8_32 = a2->f0x3d8_32;
    this->f0x3d0_64 = a2->f0x3d0_64;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
    *(uint128_t *)(((char *)((void *)this)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
    this->f0x430_64 = a2->f0x430_64;
    this->f0x438_64 = a2->f0x438_64;
    v3 = a2->f0x440_64;
    this->f0x445_64 = a2->f0x445_64;
    this->f0x440_64 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
    this->f0x45f_64 = a2->f0x45f_64;
    this->f0x468_64 = a2->f0x468_64;
    this->f0x480_32 = a2->f0x480_32;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
    this->vt = ((struct class_1466dfb70_vtbl *)((void *)&g_1466dfb70));
    v4 = *(v256_u *)(((char *)((void *)a2)) + 1189);
    *(v256_u *)(((char *)((void *)this)) + 1168) = *(v256_u *)(((char *)((void *)a2)) + 1168);
    *(v256_u *)(((char *)((void *)this)) + 1189) = v4;
    v5 = (struct s_1450caf90_0 *)a2->f0x4c8_64;
    this->f0x4c8_64 = (uint64_t)v5;
    if (v5 != NULL) {
        sub_1450caf90(v5, ((char *)((void *)this)) + 1224);
    }
    return this;
}
