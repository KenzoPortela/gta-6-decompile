#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_14665f830 *class_14665f830::ctor_3(struct class_1466ca950 *a2, uint64_t x1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14665f830_vtbl *)((void *)&g_14665f830));
    *(ptr_u *)v1 = (void *)&g_14665fc50;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    v2 = ((char *)((void *)this)) + 352;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 1376);
    this->f0x16d_64 = a2->f0x56d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1400)));
    this->f0x190_64 = a2->f0x590_64;
    this->f0x1b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 73;
    this->f0x218_16 = 0;
    this->f0x21a_8 = 0;
    this->f0x222_64 = 0;
    this->f0x21c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 91;
    this->f0x248_64 = 0;
    this->f0x250_64 = (uint64_t)a2;
    sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 592);
    this->f0x258_64 = 0;
    this->f0x260_64 = 0xffffffff;
    this->f0x268_8 = this->f0x268_8 & 0xf8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 624)))->ctor_5();
    *(uint64_u *)(((char *)((void *)this)) + 768) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0xffffffffbf800000;
    this->f0x310_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x5b00000000;
    this->f0x328_32 = 91;
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    this->f0x358_32 = 0;
    this->f0x35c_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_32 = 0;
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 864)))->ctor();
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0xffffffff;
    this->f0x3f0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 988) = 0;
    this->f0x3f4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x408_64 = 0xffffffff00000000;
    this->f0x424_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    this->f0x428_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1068) = 0;
    this->f0x43c_64 = 0xffffffff00000000;
    this->f0x458_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1092) = 0;
    this->f0x45c_32 = 0xffffffff;
    this->f0x47c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1129) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1120) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x192;
    if ((*(uint8_t *)&g_14a955042 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 0x40000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
