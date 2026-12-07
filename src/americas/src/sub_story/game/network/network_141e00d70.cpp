#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e00d70.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/network/network_1429eb630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630a370 *class_14630a370::ctor()
{
    struct class_14630a370 *self = this;
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint16_t v4;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0x2eee4644, &g_147bc4ff8, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14630a370_vtbl *)((void *)&g_14630a370));
    *(uint128_u *)(((char *)((void *)self)) + 1152) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1168)));
    memset(((char *)((void *)self)) + 1360, 0, 276);
    self->f0x668_16 = 0;
    self->f0x66a_16 = 0;
    self->f0x66c_16 = 0;
    self->f0x66e_16 = 128;
    v1 = sub_144d9c140(8, 0x5400);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x5490);
    v4 = self->f0x662_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x658_64 = v1;
    self->f0x660_32 = 0x800080;
    *(v256_u *)(((char *)((void *)self)) + 1712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1736) = v256(0, 0, 0, 0);
    self->f0x6e8_64 = 0xffffffffffffffff;
    self->f0x6f0_32 = 0xffffffff;
    self->f0x6f6_8 = 0;
    self->f0x6fc_32 = 0;
    self->f0x6f4_8 = 0;
    *(uint8_t *)&g_147bc4ffc = 1;
    self->f0x570_64 = (uint64_t)&self->f0x658_64;
    self->f0x5c8_64 = (uint64_t)&self->f0x658_64;
    self->f0x598_64 = (uint64_t)&self->f0x658_64;
    self->f0xd4_8 = 1;
    self->sub_1429eb630((uint64_t)(1));
    return self;
}
