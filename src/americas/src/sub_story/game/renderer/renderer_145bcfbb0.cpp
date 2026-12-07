#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416aa2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146559520 *class_146559520::ctor()
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146179580;
    v2 = *(v256_t *)&g_1461795a0;
    v3 = *(v256_t *)&g_1461795c0;
    this->vt = ((struct class_146559520_vtbl *)((void *)&g_146559520));
    this->f0x8_64 = 0;
    this->f0x10_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 20) = v1;
    *(v256_u *)(((char *)((void *)this)) + 52) = v2;
    v4 = *(v256_t *)&g_1461795e0;
    *(v256_u *)(((char *)((void *)this)) + 84) = v3;
    *(v256_u *)(((char *)((void *)this)) + 116) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x3f8000003eb33333;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0x3f80000042c80000;
    this->f0xa4_64 = 0xbf800000bf800000;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xac_64 = 0;
    this->f0xb4_16 = 0;
    this->f0xd8_32 = 0xbf800000;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xf0_32 = 0;
    }
    return this;
}
