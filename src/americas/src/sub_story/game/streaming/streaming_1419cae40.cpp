#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419cae40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146707560 *sub_1419cae40(uint64_t a1, void *a2)
{
    struct class_146707560 *v1;

    v1 = ((struct class_146707560 *)(*(ptr_u *)a2));
    ((struct class_146707560 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 384;
    return v1;
}

struct class_146707560 *class_146707560::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146707560_vtbl *)((void *)&g_146707560));
    this->f0x98_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xa0_64 = 0;
    }
    sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 168)));
    sub_14175ba70(((char *)((void *)this)) + 192);
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0x1ffff;
    sub_140e4d650(((struct s_1404f8150_0 *)(((char *)((void *)this)) + 224)));
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x140_64 = (uint64_t)this + 328;
    this->f0x138_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_64 = 0x1ffff0001ffff;
    this->f0x168_32 = 0x1ffff;
    this->f0x170_64 = 0;
    this->f0xa0_64 = 0;
    return this;
}
