#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141010230.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_14666eb90 *sub_141010230(void)
{
    struct s_141010230_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14666eb90 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14666eb90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666eb90 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14666eb90 *class_14666eb90::ctor()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14666eb90_vtbl *)((void *)&g_14666eb90));
    *(ptr_u *)v1 = (void *)&g_14666efb0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x120_64 = 4;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x170_64 = (uint64_t)&g_1466dff70;
    this->f0x198_64 = 0xffffffff;
    this->f0x1a0_8 = 0;
    ((struct class_146398560 *)((struct class_146398560 *)((uint64_t)this + 432)))->ctor();
    this->f0x440_64 = 0;
    this->f0x448_16 = 0;
    this->f0x44c_64 = 0;
    this->f0x454_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1120)));
    this->f0x4a0_32 = 0x1ffff;
    this->f0x4a8_64 = 0;
    this->f0x4b0_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1236) = v256(0, 0, 0, 0);
    this->f0x4f4_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1272)))->ctor_5();
    this->f0x588_32 = 0;
    this->f0x58b_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    this->f0x5a0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1508) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1544) = 0;
    this->f0x618_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1568) = 0;
    this->f0x630_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1592) = 0;
    this->f0x648_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1616) = 0;
    this->f0x660_16 = 0;
    this->f0x678_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1640) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4c;
    if ((*(uint8_t *)&g_14a955019 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 4096);
    }
    if ((*(uint8_t *)&g_14a955099 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 4096);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x310;
    return this;
}

struct class_146398560 *class_146398560::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_146398560_vtbl *)((void *)&g_146398560));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x1a0_32 = 0;
    this->f0x1f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 544)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 552)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 560)));
    this->f0x250_16 = 0;
    this->f0x254_64 = 0;
    this->f0x25c_32 = 0xffffffff;
    this->f0x260_64 = 0;
    this->f0x270_64 = 0;
    this->f0x280_32 = 0x1ffff;
    this->f0x288_32 = 0;
    return this;
}
