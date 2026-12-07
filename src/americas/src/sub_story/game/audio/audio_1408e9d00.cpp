#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408e9d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1408e9d00(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_1408e9d40();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_1408e9d60();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_1408e9db0();
    return ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_1408e9e00();
}

void class_14651c9a0::sub_1408e9d40()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    self->f0x968_32 = 7;
    v1 = atomic_add32((uint64_t)&self->f0xa10_32, 1);
    sub_1402b5780(((struct class_146186550 *)(self)), self->f0x98c_32, 0); return;
}

void class_14651c9a0::sub_1408e9d60()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    if (__builtin_expect(!!(self->f0x9f0_32 != 0), 0)) {
        v1 = atomic_add32((uint64_t)&self->f0x9f0_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(self->f0x9f8_64)));
        }
        self->f0x9f0_32 = 0;
    }
    return;
}

void class_14651c9a0::sub_1408e9db0()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    if (__builtin_expect(!!(self->f0xa00_32 != 0), 0)) {
        v1 = atomic_add32((uint64_t)&self->f0xa00_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(self->f0xa08_64)));
        }
        self->f0xa00_32 = 0;
    }
    return;
}

int32_t class_14651c9a0::sub_1408e9e00()
{
    struct class_14651c9a0 *self = this;
    void *v1, *v2, *v4;
    uint32_t v3, v17;
    uint64_t v5, v6, v9, v10, v11, v13;
    uint16_t v7, v8, v12, v14, v16;
    bool v15;

    v1 = ((char *)((void *)self)) + ((int64_t)(int32_t)self->f0x968_32 << 4);
    v2 = ((char *)(v1)) + 2464;
    if (*(uint32_u *)v2 != 0) {
        v3 = atomic_add32((uint64_t)v2, 0x80000000);
        if (v3 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)(((char *)(v1)) + 2472))));
        }
        *(uint32_u *)v2 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5120;
        v6 = *(uint64_u *)v5;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v6 = *(uint64_u *)v5;
    }
    *(uint64_u *)v5 = 0;
    v7 = self->f0x598_16;
    v8 = self->f0x59c_16;
    v9 = v7;
    for (; v7 != v8; v7 = self->f0x59c_16, v8 = v9) {
        v10 = self->f0x588_64 + (uint64_t)(uint16_t)v9 * 168;
        ((fn_t)*(uint64_u *)(v10 + 144))((v10 + 15) & 0xfffffffffffffff0, v9);
        v11 = self->f0x59e_16;
        v12 = self->f0x598_16;
        for (;;) {
            v13 = v12;
            v9 = (v13 + 1) % v11;
            v14 = atomic_cas16((uint64_t)&self->f0x598_16, v12, (uint16_t)v9);
            v15 = v12 == v14;
            v16 = v15 ? v13 : (uint64_t)v14;
            if (v12 != v16) {
                v12 = v16;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    v17 = self->f0x968_32;
    self->f0x96c_32 = v17;
    self->f0x968_32 = 0xffffffff;
    return v17;
}
