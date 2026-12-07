#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e95110.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_14638fe50 *class_14638fe50::ctor(struct s_14048a690_39 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14638fe50_vtbl *)((void *)&g_14638fe50));
    *(ptr_u *)v1 = (void *)&g_146390270;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    v2 = ((char *)((void *)this)) + 352;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)a2;
    this->f0x16d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x190_64 = a2->f0x30_64;
    this->f0x1a0_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 424)));
    this->f0x1b8_32 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 444)));
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 480)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x25d_64 = 0;
    this->f0x265_8 = 1;
    this->f0x266_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 624)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x183;
    if ((*(uint8_t *)&g_14a955040 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 8);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 8);
    }
    return this;
}
