#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a2d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/network/network_141472dc0.h"
#include "americas/src/sub_story/game/script/script_1414a2ee0.h"
#include "americas/src/sub_story/game/script/script_1414a2f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146472fb8 *class_146472fb8::ctor()
{
    struct class_146472fb8 *self = this;
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v6;
    struct s_1451acd40_0 *v5;

    self->vt = ((struct class_146472fb8_vtbl *)((void *)&g_146472fb8));
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x18_64 = 16;
    ((struct class_146474e80 *)((struct class_146474e80 *)&self->f0x60_64))->ctor_2();
    sub_1414a2ee0(((struct s_1400548c0_2 *)(((char *)((void *)self)) + 208)));
    self->f0x60_64 = (uint64_t)&g_146472fc0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0xf0_64 = 0;
    }
    self->f0xf8_64 = 0x1ffff;
    self->f0x100_8 = 1;
    sub_1414a2ec0(((struct s_14123b2d0_0 *)(((char *)((void *)self)) + 260)));
    sub_1414a2ec0(((struct s_14123b2d0_0 *)(((char *)((void *)self)) + 280)));
    sub_1414a2ec0(((struct s_14123b2d0_0 *)(((char *)((void *)self)) + 300)));
    sub_1414a2ec0(((struct s_14123b2d0_0 *)(((char *)((void *)self)) + 320)));
    if (self->f0x12_16 > 3) {
        return self;
    }
    v1 = self->f0x10_16;
    v2 = (void *)self->f0x8_64;
    v3 = (void *)sub_144d9c140(4, 144);
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5);
    memcpy(v3, v2, v4);
    if (v1 != 4 && v3 != NULL) {
        v5 = ((struct s_14012ea30_0 *)(((char *)(v3)) + v4 + 4));
        v6 = 144 - v4;
        do {
            *(uint32_u *)(((char *)((void *)v5)) - 4) = 0;
            sub_1451acce0(v5);
            sub_1451ace10(v5);
            v5 = ((struct s_14012ea30_0 *)(((char *)((void *)v5)) + 36));
            v6 = v6 - 36;
        } while (v6 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x12_16 = 4;
    self->f0x8_64 = (uint64_t)v3;
    return self;
}

struct s_1414a2ec0_0 *sub_1414a2ec0(struct s_1414a2ec0_0 *a1)
{
    a1->f0x0_64 = 0xffffffff0001ffff;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0;
    return a1;
}
