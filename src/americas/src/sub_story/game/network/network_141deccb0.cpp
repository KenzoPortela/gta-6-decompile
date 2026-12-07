#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141deccb0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146186300 *class_146186300::ctor()
{
    struct class_146186300 *self = this;
    struct s_141deccb0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;
    uint32_t local_24;

    local_24 = 0xfffffff;
    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xac407eb2, &local_24, 0, 0);
    sub_144fefc30(&local_24);
    self->vt = ((struct class_146186300_vtbl *)((void *)&g_146186300));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 16;
    v1 = (struct s_141deccb0_32 *)sub_144d9c140(8, 2688);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 144) = 0;
        v1->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 312) = 0;
        v1->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 480) = 0;
        v1->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 648) = 0;
        v1->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 816) = 0;
        v1->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 984) = 0;
        v1->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1152) = 0;
        v1->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1320) = 0;
        v1->f0x538_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1488) = 0;
        v1->f0x5e0_64 = 0;
        v1->f0x688_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1656) = 0;
        v1->f0x730_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1824) = 0;
        v1->f0x7d8_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1992) = 0;
        v1->f0x880_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 2160) = 0;
        v1->f0x928_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 2328) = 0;
        v1->f0x9d0_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 2496) = 0;
        v1->f0xa78_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 2664) = 0;
    }
    v2 = self->f0x592_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 168;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(v4 + 160);
            if (v5 != 0) {
                ((fn_t)v5)((v4 + 15) & 0xfffffffffffffff0);
            }
            v4 = v4 + 168;
            if (v3 == v4) break;
        }
    }
    self->f0x588_64 = (uint64_t)v1;
    self->f0x590_32 = 0x100010;
    self->f0x600_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1520) = 0;
    self->f0x608_32 = 0;
    self->f0x610_64 = sub_1419ecd00();
    *(v256_u *)(((char *)((void *)self)) + 1560) = v256(0, 0, 0, 0);
    self->f0x4a0_64 = (uint64_t)&self->f0x588_64;
    return self;
}
