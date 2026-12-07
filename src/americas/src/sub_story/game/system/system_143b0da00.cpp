#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0da00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_143b0da00_0 *sub_143b0da00(struct s_143b0da00_0 *a1)
{
    sub_1401bd1f0(((struct s_140008d40_0 *)(a1)), ((void *)(&g_14678d1bb)), 0);
    a1->f0x15_64 = 0;
    a1->f0x10_64 = 0;
    return a1;
}

struct class_146528ea0 *class_146528ea0::ctor()
{
    struct class_146528ea0 *self = this;
    uint64_t v1, v2, v3;

    self->f0x8_64 = 0;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)&self->f0x10_64))->ctor();
    self->vt = ((struct class_146528ea0_vtbl *)((void *)&g_146528ea0));
    self->f0x10_64 = (uint64_t)&g_146528ec0;
    sub_143b0da00(((struct s_140a5e540_46 *)(((char *)((void *)self)) + 48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    self->f0x50_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    self->f0x54_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
    self->f0x58_32 = v3;
    self->f0x5c_64 = 0;
    self->f0x64_32 = 255;
    return self;
}
