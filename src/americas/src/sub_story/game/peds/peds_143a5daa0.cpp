#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a5daa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_145a85ee0.h"

struct class_146524da0 *class_146524da0::ctor(uint8_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    bool v3;
    uint64_t v4, v5;

    v1 = (struct s_1450caf90_0 *)a5;
    v2 = (struct s_1450caf90_0 *)a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146524da0_vtbl *)((void *)&g_146524da0));
    this->f0x100_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 264)))->ctor_5();
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    ((struct class_146525ee0 *)((struct class_146525ee0 *)((uint64_t)this + 424)))->ctor();
    this->f0x1f8_8 = this->f0x1f8_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 525) = 0;
    this->f0x224_32 = a4;
    this->f0x228_32 = 0;
    this->f0x230_64 = 0;
    this->f0x238_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 592)));
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 688)));
    this->f0x2f0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 752);
    }
    this->f0x2f8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 760);
    }
    this->f0x300_32 = 0;
    this->f0x320_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    sub_14013d820(((struct class_1464029b0 *)(((char *)((void *)this)) + 816)), 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 928) = v256(0, 0, 0, 0);
    this->f0x3c0_16 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x3d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_64 = 0x1ffff;
    this->f0x3f8_64 = (uint64_t)a3;
    v3 = a3 == NULL;
    if (!v3) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 1016);
    }
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    this->f0x410_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x428_8 = a2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x168;
    if ((*(uint8_t *)&g_14a95503d & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x10000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 0x10000000000);
    }
    if (!v3) {
        this->f0x410_16 = 2;
    }
    return this;
}
