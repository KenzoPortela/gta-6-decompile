#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14465c360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/animation/animation_14142d8f0.h"
#include "americas/src/sub_story/game/task/ai_1437cb890.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_14665dd90 *class_14665dd90::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665dd90_vtbl *)((void *)&g_14665dd90));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    this->f0x138_64 = 0;
    this->f0x140_64 = 0x1ffffffff;
    this->f0x148_32 = 0;
    this->f0x14c_8 = 0;
    this->f0x150_64 = 0;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)this + 352)))->ctor_2();
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0x1ffffffff;
    this->f0x1f0_32 = 0;
    this->f0x1f4_8 = 0;
    this->f0x1f8_64 = 0;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)this + 512)))->ctor_2();
    this->f0x270_8 = a3;
    this->f0x271_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x288_8 = 0;
    this->f0x290_32 = 0x7f7fffff;
    this->f0x2b2_16 = 0;
    this->f0x2b4_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_8 = 0;
    this->f0x2c0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 704);
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 712)))->ctor_5();
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 856)));
    this->f0x370_8 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_16 = 0;
    sub_141317f00(((char *)((void *)this)) + 984);
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    ((struct class_1463376a0 *)((struct class_1463376a0 *)((uint64_t)this + 1024)))->ctor();
    this->f0x418_64 = 0;
    this->f0x420_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x88;
    if ((*(uint8_t *)&g_14a955021 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 256);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 256);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
