#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e205b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b4a0 *class_14647b4a0::ctor(void *a2, void *a3)
{
    struct class_14647b4a0 *self = this;
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint16_t v4;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0x279e5899, &g_148efa140, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14647b4a0_vtbl *)((void *)&g_14647b4a0));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 64;
    v1 = sub_144d9c140(8, 0x2a00);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x2a90);
    v4 = self->f0x592_16;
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
    self->f0x588_64 = v1;
    self->f0x590_32 = 0x400040;
    self->f0x600_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1520) = 0;
    self->f0x608_64 = (uint64_t)a2;
    self->f0x610_64 = (uint64_t)a3;
    self->f0x618_32 = 0xffffffff;
    self->f0x61c_32 = 0;
    self->f0x620_8 = 0;
    self->f0x4a0_64 = (uint64_t)&self->f0x588_64;
    return self;
}
