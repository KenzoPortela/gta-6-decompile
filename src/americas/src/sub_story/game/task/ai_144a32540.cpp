#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/task/ai_144a32690.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1466c97f0 *class_1466c97f0::ctor(struct s_1400016d0_33 *a2)
{
    bool v1;
    uint64_t v2, v3;
    uint64_t local_50;
    uint8_t local_48[32];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466c97f0_vtbl *)((void *)&g_1466c97f0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    v1 = a2 == NULL;
    if (!v1) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 280);
    }
    this->f0x120_32 = 0x1ffff;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0xffffffff;
    this->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 360)))->ctor_5();
    this->f0x1f8_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 9;
    if ((*(uint8_t *)&g_14a955011 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 512);
    }
    if ((*(uint8_t *)&g_14a955091 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 512);
    }
    if (!v1 && a2->f0x30_8 == 3) {
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_144a32690;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        local_50 = (uint64_t)a2;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return this;
}
