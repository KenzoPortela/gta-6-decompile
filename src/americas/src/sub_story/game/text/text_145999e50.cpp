#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/text/text_145999fc0.h"

int8_t class_1461b2d20::vf18()
{
    struct class_1461b2d20 *self = this;
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6;
    struct s_141a415c0_0 *v4;

    ((struct class_1461a9480 *)((struct class_1461a9480 *)self))->vf18();
    self->f0x4a4_8 = 0;
    self->f0x49c_32 = 0;
    VCALL(&self->f0x1f0_64, 18)(((char *)((void *)self)) + 496);
    VCALL(&self->f0x320_64, 18)(((char *)((void *)self)) + 800);
    v1 = self->f0x8c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141993520_0 *)(*(ptr_u *)(self->f0x90_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_141a415c0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = self->f0x8c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
        self->f0x8c_32 = 0;
        sub_145507240(((void *)(self->f0x90_64)));
        self->f0x90_64 = 0;
        self->f0x88_32 = 0;
    }
    v5 = self->f0x18_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        self->f0x128_32 = v5;
        v6 = 1;
    }
    v7 = v6 + 1;
    self->f0x1e8_32 = v7;
    *(uint32_u *)(((char *)((void *)self)) + ((uint64_t)(uint32_t)v6 << 2) + 296) = 0x916d8516;
    self->f0x118_64 = (uint64_t)&self->f0x128_32;
    self->f0x120_64 = v7;
    if (self->f0x468_64 == 0) {
        self->f0x468_64 = 0;
        sub_145999fb0(self, ((char *)((void *)self)) + 1128);
        self->f0x460_64 = (uint64_t)self;
        sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 21, ((struct s_1458a6510_2 *)(((char *)((void *)self)) + 1120)));
    }
    return 1;
}

uint64_t sub_145999fa0(struct s_145999fc0_0 *a1)
{
    return sub_145999fc0(a1);
}

struct class_1461b2d20 *sub_145999fb0(struct class_1461b2d20 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142355610;
    return a1;
}
