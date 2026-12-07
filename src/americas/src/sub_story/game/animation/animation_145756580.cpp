#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145756800.h"
#include "americas/src/sub_story/game/animation/animation_145756820.h"

void sub_145756580(struct s_145756580_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145756580_32 *v3;

    v1 = a1->f0x0_32;
    if ((v1 >> 23) & 1) {
        v2 = v1;
    } else {
        sub_145756610(a1);
        v2 = a1->f0x0_32;
    }
    v3 = (struct s_145756580_32 *)sub_1402f2c80(v2, a1->f0xc8_64);
    if (v3 != NULL) {
        sub_1457565d0(((struct s_1400df830_33 *)(v3)), a2);
        v3->f0x58_8 = 1;
    }
    return;
}

void sub_1457565d0(struct s_1457565d0_0 *a1, uint32_t a2)
{
    a1->f0x40_32 = a1->f0x40_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    sub_1457565f0(((struct s_140032520_53 *)(a1)), a2); return;
}

void sub_1457565f0(struct s_1457565f0_0 *a1, uint32_t a2)
{
    a1->f0x44_32 = a1->f0x44_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    *(uint8_t *)(((char *)((void *)a1)) + a2 + 72) = 0;
    return;
}

void sub_145756610(struct s_145756610_0 *a1)
{
    uint32_t v1;
    struct class_1466cd0b0 *v2;

    if ((int8_t)a1->f0x6_8 > -1) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_145756660(a1);
    if (!((v1 >> 23) & 1)) {
        v2 = (struct class_1466cd0b0 *)a1->f0xc8_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x2_8 = a1->f0x2_8 | 0x80;
    return;
}

void sub_145756660(struct s_145756660_0 *a1)
{
    if (a1->f0xc8_64 == 0) {
        a1->f0xc8_64 = ((uint64_t)(sub_145756690(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd0b0 *sub_145756690(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd0b0 *v1;

    v1 = (struct class_1466cd0b0 *)sub_144f97130(112);
    ((struct class_1466cd0b0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 23;
    return v1;
}

struct class_1466cd0b0 *class_1466cd0b0::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;
    int32_t v2, v3, v4, v5, v6, v7;

    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd0b0_vtbl *)((void *)&g_1466cd0b0));
    this->f0x30_64 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)this)) + 92;
    this->f0x4c_16 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_145756800(((struct s_145756800_0 *)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    v2 = this->f0x50_32;
    this->f0x50_32 = v2 + 1;
    *(uint8_t *)(((char *)((void *)this)) + v2 + 72) = 0;
    v3 = this->f0x50_32;
    this->f0x50_32 = v3 + 1;
    *(uint8_t *)(((char *)((void *)this)) + v3 + 72) = 0;
    v4 = this->f0x50_32;
    this->f0x50_32 = v4 + 1;
    *(uint8_t *)(((char *)((void *)this)) + v4 + 72) = 0;
    v5 = this->f0x50_32;
    this->f0x50_32 = v5 + 1;
    *(uint8_t *)(((char *)((void *)this)) + v5 + 72) = 0;
    v6 = this->f0x50_32;
    this->f0x50_32 = v6 + 1;
    *(uint8_t *)(((char *)((void *)this)) + v6 + 72) = 0;
    v7 = this->f0x50_32;
    this->f0x50_32 = v7 + 1;
    *(uint8_t *)(((char *)((void *)this)) + v7 + 72) = 0;
    sub_145756820(((struct s_145756800_0 *)(v1)), a2);
    return this;
}
