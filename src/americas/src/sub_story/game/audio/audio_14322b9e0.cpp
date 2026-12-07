#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322b9e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_1457f3320.h"
#include "americas/src/sub_story/game/audio/audio_145d408e0.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"

struct class_1463d9e10 *class_1463d9e10::ctor(struct s_14322b9e0_1 *a2)
{
    v256_t v1;

    ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9e10_vtbl *)((void *)&g_1463d9e10));
    this->f0x360_64 = (uint64_t)&g_1463dacc0;
    this->f0x368_64 = a2->f0x8_64;
    this->f0x370_32 = a2->f0x10_32;
    this->f0x360_64 = (uint64_t)&g_146640048;
    this->f0x385_64 = a2->f0x25_64;
    *(uint128_u *)(((char *)((void *)this)) + 888) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    this->f0x390_32 = a2->f0x30_32;
    this->f0x360_64 = (uint64_t)&g_146640648;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 56);
    *(v256_u *)(((char *)((void *)this)) + 944) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 920) = v1;
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 999) = v256(0, 0, 0, 0);
    this->f0x358_8 = this->f0x358_8 | 8;
    sub_145ed6470(((char *)((void *)this)) + 32, 0.0f, this->f0x3b8_f32 * 0.017453292f, 0.0f);
    return this;
}

struct class_14659e650 *class_146640048__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d33458));
}

struct class_14659e650 *sub_14322bae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d32ed0));
}

struct class_1463d9e10 *class_1463d9e10::deleting_dtor(uint64_t a2)
{
    struct s_14322baf0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_1463d9e10_vtbl *)((void *)&g_1463d9e10));
    ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
