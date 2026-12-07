#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068eb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/task/ai_14068f000.h"
#include "americas/src/sub_story/game/task/ai_14068f030.h"
#include "americas/src/sub_story/game/task/ai_14068f060.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/task/ai_1453691d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1467071a0 *class_1467071a0::ctor(uint64_t a2)
{
    struct class_1467071a0 *self = this;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_1467071a0_vtbl *)((void *)&g_1467071a0));
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 152)))->ctor();
    self->f0xd8_32 = 0x501502f9;
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 224)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 256)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 288)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 320)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 352)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 384)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 416)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 448)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 480)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 512)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 544)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 576)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 608)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 640)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 672)))->ctor();
    ((struct class_146691578 *)((struct class_146691578 *)((uint64_t)self + 704)))->ctor();
    self->f0x2e0_32 = 0;
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 744)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 776)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 808)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 840)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 872)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 904)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 936)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 968)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1000)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1032)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1064)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1096)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1128)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1160)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1192)))->ctor();
    ((struct class_146691588 *)((struct class_146691588 *)((uint64_t)self + 1224)))->ctor();
    self->f0x4e8_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x4f0_64))->ctor();
    self->f0x4f0_64 = (uint64_t)&g_146713818;
    self->f0x508_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x510_64))->ctor();
    self->f0x510_64 = (uint64_t)&g_146713818;
    self->f0x528_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x530_64))->ctor();
    self->f0x530_64 = (uint64_t)&g_146713818;
    self->f0x548_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x550_64))->ctor();
    self->f0x550_64 = (uint64_t)&g_146713818;
    self->f0x568_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x570_64))->ctor();
    self->f0x570_64 = (uint64_t)&g_146713818;
    self->f0x588_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x590_64))->ctor();
    self->f0x590_64 = (uint64_t)&g_146713818;
    self->f0x5a8_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x5b0_64))->ctor();
    self->f0x5b0_64 = (uint64_t)&g_146713818;
    self->f0x5c8_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x5d0_64))->ctor();
    self->f0x5d0_64 = (uint64_t)&g_146713818;
    self->f0x5e8_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x5f0_64))->ctor();
    self->f0x5f0_64 = (uint64_t)&g_146713818;
    self->f0x608_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x610_64))->ctor();
    self->f0x610_64 = (uint64_t)&g_146713818;
    self->f0x628_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x630_64))->ctor();
    self->f0x630_64 = (uint64_t)&g_146713818;
    self->f0x648_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x650_64))->ctor();
    self->f0x650_64 = (uint64_t)&g_146713818;
    self->f0x668_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x670_64))->ctor();
    self->f0x670_64 = (uint64_t)&g_146713818;
    self->f0x688_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x690_64))->ctor();
    self->f0x690_64 = (uint64_t)&g_146713818;
    self->f0x6a8_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x6b0_64))->ctor();
    self->f0x6b0_64 = (uint64_t)&g_146713818;
    self->f0x6c8_32 = 0;
    ((struct class_146691568 *)((struct class_146691568 *)&self->f0x6d0_64))->ctor();
    self->f0x6d0_64 = (uint64_t)&g_146713818;
    self->f0x6e8_32 = 0;
    self->f0x6f0_32 = 0;
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1784)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1816)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1848)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1880)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1912)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1944)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 1976)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2008)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2040)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2072)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2104)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2136)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2168)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2200)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2232)))->ctor();
    ((struct class_146691598 *)((struct class_146691598 *)((uint64_t)self + 2264)))->ctor();
    self->f0x8f8_32 = 0;
    self->f0x980_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2400) = v256(0, 0, 0, 0);
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)self)) + 2440)));
    self->f0x9d0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2480) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x9d4_32 = 0;
    }
    self->f0x9d8_8 = 254;
    self->f0x9dc_32 = 0;
    return self;
}
