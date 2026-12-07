#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f9ee0 *class_1465f9ee0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f9ee0_vtbl *)((void *)&g_1465f9ee0));
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 436) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1d4_32 = 0;
    }
    this->f0x1e0_32 = 0xffffffff;
    return this;
}
