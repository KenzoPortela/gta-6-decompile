#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c59c70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832b40.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cad0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cd40.h"
#include "americas/src/sub_story/game/physics/physics_142c3cde0.h"
#include "americas/src/sub_story/game/physics/physics_142c3ce10.h"
#include "americas/src/sub_story/game/audio/audio_1433b7040.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146345ef0 *class_146345ef0::ctor_2()
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_f8[128];

    sub_14087ac50(((struct class_1464029b0 *)(local_f8)));
    *(uint128_t *)&local_f8[112] = 0;
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(0, ((struct s_1411e4d50_1 *)(local_f8)), -1.0f);
    v1 = ((char *)((void *)this)) + 880;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146345ef0_vtbl *)((void *)&g_146345ef0));
    *(ptr_u *)v1 = (void *)&g_146346450;
    this->f0x390_8 = 0;
    this->f0x3b4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 888) = 0;
    this->f0x388_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 930) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 952)))->ctor_5();
    this->f0x448_64 = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1104) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x3f800000;
    this->f0x492_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_8 = 0;
    this->f0x496_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1199) = 0;
    this->f0x4bc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1223) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_64 = 0xffffffffffffffff;
    this->f0x4e8_32 = 0;
    this->f0x4f4_32 = 0;
    this->f0x4f0_32 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 1400) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0xffffffff;
    this->f0x588_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    this->f0x5a0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1456) = v256(0, 0, 0, 0);
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 1488)));
    *(uint128_t *)(((char *)((void *)this)) + 1600) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 1616)));
    *(v256_u *)(((char *)((void *)this)) + 1728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1744) = v256(0, 0, 0, 0);
    this->f0x6f0_64 = 0xbf800000;
    this->f0x6f8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1792) = v256(0, 0, 0, 0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1824)))->ctor_5();
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1968)), 15.0f);
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1992)), 15.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2016)), 15.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2040)), 3.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2064)), 3.0f, 0.0f, 0.0f);
    this->f0x828_32 = 0xffffffff;
    this->f0x830_64 = 8;
    this->f0x878_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 2208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2240) = v256(0, 0, 0, 0);
    this->f0x8e0_64 = 0xffffffffbf800000;
    this->f0x8e8_32 = 0x1ffff;
    this->f0x8f8_32 = 0;
    this->f0x920_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2317) = 0;
    this->f0x928_8 = (this->f0x928_8 & 0xf8) | 2;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2348)), 3.0f, 0.0f, 0.0f);
    this->f0x94c_32 = 0;
    this->f0x950_64 = 0;
    this->f0x958_64 = 0xbf800000;
    this->f0x960_8 = (this->f0x960_8 & 0xf8) | 2;
    this->f0x964_32 = 0xbf800000;
    this->f0x9d0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2465) = v256(0, 0, 0, 0);
    this->f0x9d8_64 = 0xbf80000000000000;
    this->f0x9e0_32 = 0;
    this->f0x9e4_64 = 0x3f800000;
    this->f0x9ec_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2544) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2560) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2568) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2576) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2584) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2624) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2648) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2673) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2656) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 2720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2736) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2744) = 0x3f80000000000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1bd;
    if ((*(uint8_t *)&g_14a955047 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x2000000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x2000000000000000);
    }
    sub_1433b7040(((struct class_146342a00 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    sub_142c3cad0(this, 0);
    sub_142c3cd40(this, 1);
    sub_142c3cde0(this, -1.0f);
    sub_142c3ce10(this, -1.0f);
    return this;
}
