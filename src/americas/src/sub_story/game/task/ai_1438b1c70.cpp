#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b1c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_14651a0e0 *class_14651a0e0::ctor_2(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651a0e0_vtbl *)((void *)&g_14651a0e0));
    this->f0x118_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x12c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 284) = 0;
    this->f0x138_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 316) = 0;
    this->f0x14c_64 = 0x1ffff0001ffff;
    sub_1413930e0(((struct s_1413930e0_0 *)(((char *)((void *)this)) + 344)), ((struct class_1463fa7c0 *)(this)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0xffffffff;
    v1 = ((char *)((void *)this)) + 816;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    this->f0x200_32 = 20;
    *(v256_u *)(((char *)((void *)this)) + 520) = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0), *(v256_u *)&g_146174560);
    this->f0x228_64 = (uint64_t)v1;
    this->f0x244_32 = 0x1ffff;
    this->f0x260_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 560)));
    this->f0x284_32 = 0x1ffff;
    this->f0x2a0_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 624)));
    this->f0x2c4_32 = 0x1ffff;
    this->f0x2e0_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 688)));
    this->f0x304_32 = 0x1ffff;
    this->f0x320_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 752)));
    this->f0x344_32 = 0x1ffff;
    this->f0x360_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(v1)));
    this->f0x370_16 = 0;
    this->f0x372_8 = 0;
    this->f0x374_64 = 0;
    this->f0x37b_64 = 0;
    this->f0x384_64 = 0;
    this->f0x38c_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 912)))->ctor_5();
    this->f0x420_8 = 0;
    this->f0x428_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 1064);
    }
    this->f0x430_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x77;
    if (*(int8_t *)&g_14a95501e >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x80000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 0x80000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
