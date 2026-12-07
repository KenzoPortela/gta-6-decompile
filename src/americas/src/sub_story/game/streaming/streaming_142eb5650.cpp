#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671a1e0 *class_14671a1e0::ctor_2(uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct class_14671a1e0 *self = this;
    void *v1, *v2, *v4, *v6;
    uint128_t v3;
    uint64_t v5, v7;
    uint64_t local_158;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[40];
    uint8_t local_110[32];
    uint8_t local_f0[24];

    v1 = (void *)a5;
    self->f0x8_64 = 0;
    self->f0x10_32 = a4;
    self->f0x14_8 = 0;
    self->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    self->f0x18_64 = a3;
    v2 = ((char *)((void *)self)) + 352;
    *(uint128_u *)(((char *)((void *)self)) + 32) = *(uint128_u *)v1;
    self->f0x30_32 = a2;
    self->f0x34_32 = 0;
    self->f0x40_32 = 0;
    self->f0x38_64 = (uint64_t)&g_14671a1f8;
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    *(ptr_u *)&local_138[32] = local_110;
    *(uint64_u *)&local_138[24] = 0x100000004;
    *(uint32_u *)&local_110[8] = 0;
    *(ptr_u *)local_110 = (void *)&g_14671a208;
    *(ptr_u *)&local_110[24] = local_f0;
    *(uint64_u *)&local_110[16] = 0x100000001;
    v3 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)local_138 = v3;
    local_140 = (uint64_t)local_138;
    *(uint32_u *)&local_138[16] = 0xa1212100;
    *(uint128_u *)local_f0 = v3;
    *(uint64_u *)&local_f0[16] = *(uint64_u *)&local_138[16];
    self->f0x58_32 = 0;
    self->f0x68_64 = (uint64_t)&self->f0x70_64;
    v4 = ((char *)((void *)self)) + 144;
    self->f0x60_64 = 4;
    self->f0x78_32 = 0;
    self->f0x70_64 = (uint64_t)&g_14671a208;
    self->f0x88_64 = (uint64_t)v4;
    self->f0x80_64 = 1;
    *(uint128_u *)v4 = *(uint128_u *)local_f0;
    self->f0xa0_64 = *(uint64_u *)&local_f0[16];
    self->f0x84_32 = 1;
    self->f0x64_32 = 1;
    self->f0x158_64 = (uint64_t)v2;
    self->f0x150_64 = 4;
    VCALL(local_110, 0)(local_110, 0, v2, 1, &g_14671a208, 0, 0x100000001);
    v5 = *(uint64_u *)&local_138[32];
    *(uint32_u *)&local_138[28] = 0;
    if ((uint64_t)local_110 != v5 && v5 != 0) {
        sub_144d9c130(v5);
    }
    local_158 = (uint64_t)&g_14671a208;
    local_144 = 0;
    v6 = (void *)a6;
    *(uint32_u *)&local_138[24] = 4;
    *(uint64_u *)&local_138[32] = 0;
    v7 = local_140;
    if ((uint64_t)local_138 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)self + 448)))->ctor_3(0, v6);
    self->f0x1e0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1e4_8 = 0;
    }
    self->f0x1e5_16 = 0;
    self->f0x1e7_8 = 0;
    sub_142eb9fb0(self, self->f0x30_32, 1);
    return self;
}
