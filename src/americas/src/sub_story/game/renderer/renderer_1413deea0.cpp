#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413deea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14630f6d0 *class_14630f6d0::ctor_2()
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_14630f6d0_vtbl *)((void *)&g_14630f6d0));
    this->f0x8_64 = (uint64_t)&g_14630f728;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x100000001;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_32 = 0;
    }
    return this;
}
