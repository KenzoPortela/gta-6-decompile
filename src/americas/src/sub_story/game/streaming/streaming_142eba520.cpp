#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671a1e0 *class_14671a1e0::ctor_4(uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    struct class_14671a1e0 *self = this;
    uint32_t v1, v3;
    void *v2, *v5, *v6, *v8;
    uint128_t v4;
    uint64_t v7, v9, v10;
    uint8_t v11;
    uint64_t local_158;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[40];
    uint8_t local_110[32];
    uint8_t local_f0[24];

    v1 = a7;
    v2 = (void *)a8;
    v3 = a5;
    self->f0x8_64 = 0;
    self->f0x10_32 = v1;
    self->f0x14_8 = 0;
    self->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    self->f0x18_64 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 32) = *(uint128_u *)v2;
    self->f0x30_32 = a2;
    self->f0x34_32 = 0;
    self->f0x40_32 = 0;
    self->f0x38_64 = (uint64_t)&g_14671a1f8;
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    v4 = *(uint128_u *)a4;
    *(ptr_u *)&local_138[32] = local_110;
    *(uint64_u *)&local_138[24] = 0x100000004;
    *(uint32_u *)&local_110[8] = 0;
    *(ptr_u *)local_110 = (void *)&g_14671a208;
    *(ptr_u *)&local_110[24] = local_f0;
    *(uint64_u *)&local_110[16] = 0x100000001;
    *(uint128_u *)local_138 = v4;
    local_140 = (uint64_t)local_138;
    *(uint32_u *)&local_138[16] = v3;
    *(uint128_u *)local_f0 = v4;
    *(uint64_u *)&local_f0[16] = *(uint64_u *)&local_138[16];
    self->f0x58_32 = 0;
    self->f0x68_64 = (uint64_t)&self->f0x70_64;
    v5 = ((char *)((void *)self)) + 144;
    self->f0x60_64 = 4;
    self->f0x78_32 = 0;
    self->f0x70_64 = (uint64_t)&g_14671a208;
    v6 = ((char *)((void *)self)) + 352;
    self->f0x88_64 = (uint64_t)v5;
    self->f0x80_64 = 1;
    *(uint128_u *)v5 = *(uint128_u *)local_f0;
    self->f0xa0_64 = *(uint64_u *)&local_f0[16];
    self->f0x84_32 = 1;
    self->f0x64_32 = 1;
    self->f0x158_64 = (uint64_t)v6;
    self->f0x150_64 = 4;
    VCALL(local_110, 0)(local_110, 0, v6, 1, &g_14671a208, 0, 0x100000001);
    v7 = *(uint64_u *)&local_138[32];
    *(uint32_u *)&local_138[28] = 0;
    if ((uint64_t)local_110 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    local_158 = (uint64_t)&g_14671a208;
    local_144 = 0;
    v8 = (void *)a9;
    v9 = (__clobbered_rdx & 0xffffffffffffff00) | a6;
    *(uint32_u *)&local_138[24] = 4;
    *(uint64_u *)&local_138[32] = 0;
    v10 = local_140;
    if ((uint64_t)local_138 != v10 && v10 != 0) {
        sub_144d9c130(v10);
        v9 = (uint32_t)v9;
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)self + 448)))->ctor_3(v9, v8);
    self->f0x1e0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = a10;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1e4_8 = 0;
    }
    self->f0x1e5_16 = 0;
    self->f0x1e7_8 = 0;
    sub_142eb9fb0(self, self->f0x30_32, v11);
    return self;
}
