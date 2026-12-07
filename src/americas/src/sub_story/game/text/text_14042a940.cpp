#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_14042aa70.h"
#include "americas/src/sub_story/game/text/text_14042ab80.h"
#include "americas/src/sub_story/game/audio/audio_1452680b0.h"

void sub_14042a940(struct class_146687200 *a1, void *a2)
{
    sub_14042a9c0(a1, a2); return;
}

void sub_14042a950(struct class_146687200 *a1)
{
    a1->f0x44_8 = 0;
    a1->f0x40_32 = 0;
    return;
}

struct class_1463cda50 *class_1463cda50::ctor()
{
    ((struct class_1463cda20 *)((struct class_1463cda20 *)this))->ctor();
    this->vt = ((struct class_1463cda50_vtbl *)((void *)&g_1463cda50));
    return this;
}

struct class_1463cda20 *class_1463cda20::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cda20_vtbl *)((void *)&g_1463cda20));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

void sub_14042a9c0(struct class_146687200 *a1, void *a2)
{
    uint64_t local_158;
    uint8_t local_148[24];
    uint128_t local_128;

    *(ptr_u *)&local_148[16] = &local_128;
    *(uint64_u *)local_148 = 1;
    local_128 = u128(0x8080808080808080, 0x8080808080808080);
    local_158 = *(uint64_u *)a2;
    sub_14042aa20(a1, &local_158);
    *(uint64_u *)a2 = local_158;
    sub_1452680b0(((struct s_1400056a0_0 *)(local_148)));
    return;
}

void sub_14042aa20(struct class_146687200 *a1, void *a2)
{
    struct s_14042aa20_32 *v1;
    int16_t v2;

    v1 = (struct s_14042aa20_32 *)a1->f0x8_64;
    v2 = v1->f0x2c_16;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        sub_14042ab80(((struct class_1463cda20 *)(((char *)((void *)a1)) + 160)), (uint16_t)v2, a2);
        v1 = (struct s_14042aa20_32 *)a1->f0x8_64;
    }
    sub_14042aa70(((struct class_1463cda20 *)(((char *)((void *)a1)) + 160)), ((struct s_14004cb50_0 *)(((char *)((void *)v1)) + 32)), a2); return;
}
