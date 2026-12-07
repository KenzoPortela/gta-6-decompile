#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_1464036a0 *class_1464036a0::ctor(struct s_14048a690_39 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_1464036a0_vtbl *)((void *)&g_1464036a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    this->f0x184_16 = 0;
    this->f0x180_32 = 0;
    this->f0x188_32 = 0xffffffff;
    this->f0x18c_16 = 0;
    this->f0x18e_8 = 0;
    this->f0x190_32 = 0xffffffff;
    this->f0x194_8 = 0;
    this->f0x198_64 = 0xffffffffffffffff;
    this->f0x1a0_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xcd;
    if ((*(uint8_t *)&g_14a955029 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 8192);
    }
    if ((*(uint8_t *)&g_14a9550a9 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 8192);
    }
    return this;
}
