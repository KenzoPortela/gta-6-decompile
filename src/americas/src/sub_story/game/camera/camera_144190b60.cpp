#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144190b60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/audio/audio_1432369e0.h"
#include "americas/src/sub_story/game/audio/audio_1432372d0.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465af530 *class_1465af530::ctor(struct s_144190b60_1 *a2)
{
    struct s_144190b60_1 *v1;
    uint64_t v2, v4, v7;
    float v3, v5, v6, v8;

    ((struct class_1465aec90 *)((struct class_1465aec90 *)this))->ctor(((struct s_144176310_1 *)(a2)));
    this->vt = ((struct class_1465af530_vtbl *)((void *)&g_1465af530));
    this->f0x530_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x550_64 = 127;
    this->f0x548_64 = 0xffffffff00000000;
    this->f0x558_32 = 0;
    this->f0x564_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 1392) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1440) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1448) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1456) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1464) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1472) = 0;
    v1 = (struct s_144190b60_1 *)this->f0x530_64;
    this->f0x5d0_32 = v1->f0x2d4_32;
    this->f0x5d4_32 = 0;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1->f0x2a0_f32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x5d8_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v1->f0x2a4_f32 - v3) * 3.051851e-5f, v3);
    v5 = v1->f0x270_f32;
    v6 = v1->f0x274_f32;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v6 - v5) * 3.051851e-5f, v5);
    this->f0x5dc_f32 = v8 * v8;
    this->f0x5e0_64 = 0;
    this->f0x5e8_32 = 0;
    return this;
}

struct class_1465af530 *class_1465af530::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v5, v9, v11;
    struct s_144190ce0_32 *v3;
    uint32_t v4, v6, v7, v8, v10;
    bool v12;

    this->vt = ((struct class_1465af530_vtbl *)((void *)&g_1465af530));
    this->f0x53c_32 = 0;
    v1 = this->f0x540_64;
    if (v1 == 0) {
        v2 = a2;
    } else {
        sub_144d9c130(v1);
        v2 = __clobbered_rdx;
    }
    this->f0x538_32 = 0;
    this->f0x540_64 = 0;
    ((struct class_1465aec90 *)((struct class_1465aec90 *)this))->dtor(v2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v7 & 0xffffff;
    v10 = v7 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
