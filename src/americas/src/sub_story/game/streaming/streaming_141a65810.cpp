#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a65810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146705510 *sub_141a65810(uint64_t a1, void *a2)
{
    struct class_146705510 *v1;

    v1 = ((struct class_146705510 *)(*(ptr_u *)a2));
    ((struct class_146705510 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 448;
    return v1;
}

struct class_146705510 *class_146705510::ctor(uint64_t a2)
{
    uint64_t v1, v2;

    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146705510_vtbl *)((void *)&g_146705510));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 388) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 356) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 324) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1b0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1b4_32 = 0;
    }
    this->f0x1b8_8 = 0;
    return this;
}
