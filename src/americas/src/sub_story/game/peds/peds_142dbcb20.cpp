#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_142dbcc80.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146378400 *class_146378400::ctor()
{
    struct class_146378400 *self = this;
    uint64_t v1, v2;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146378400_vtbl *)((void *)&g_146378400));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x14_32 = 0;
    }
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_64 = 0;
    self->f0x34_64 = 0x200000000;
    self->f0x3c_64 = 0xbf800000bf800000;
    self->f0x44_64 = 0xffffffffbf800000;
    self->f0x50_64 = 0;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&self->f0x58_64))->ctor_3();
    self->f0x58_64 = (uint64_t)&g_1465642e0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 144)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 160)));
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&self->f0xb0_64))->ctor_3();
    self->f0xb0_64 = (uint64_t)&g_1465642e0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 232)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 248)));
    self->f0x110_32 = 0;
    self->f0x108_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 296) = v256(0, 0, 0, 0);
    self->f0x30_32 = *(uint32_u *)&g_149aa40e0;
    self->f0x10_64 = 0;
    return self;
}
