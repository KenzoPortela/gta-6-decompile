#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

struct class_146217780 *class_146217780::ctor(struct s_1400016d0_33 *a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_88[60];

    v1 = a5;
    v2 = a6;
    sub_145541130();
    v3 = *(uint128_u *)&g_14ab767a0;
    *(ptr_u *)local_88 = local_88;
    *(uint32_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[24] = 0;
    *(uint8_t *)&local_88[28] = 0;
    *(uint64_u *)&local_88[16] = 0xffffffff00000000;
    *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_88[32] = v3;
    *(uint32_u *)&local_88[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_88)));
    ((struct class_146216120 *)((struct class_146216120 *)this))->ctor(5, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_88)), 0, 0, 0);
    this->vt = ((struct class_146217780_vtbl *)((void *)&g_146217780));
    this->f0x110_64 = v2;
    this->f0x118_32 = v1;
    this->f0x11c_32 = as_u32(a3);
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = *(uint64_u *)a4;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x501502f9501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x501502f9501502f9;
    this->f0x150_8 = 0;
    this->f0x154_64 = 0xffffffff;
    this->f0x10_32 = 373;
    this->f0xfc_8 = 1;
    return this;
}
