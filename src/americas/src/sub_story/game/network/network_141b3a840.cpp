#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3a840.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465ba800 *class_1466476f0::vf1()
{
    struct s_141b3a840_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465ba800 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465ba800 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ba800 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465ba800 *class_1465ba800::ctor(struct class_1466476f0 *a2)
{
    struct class_1465ba800 *self = this;
    ((struct class_1465bf840 *)((struct class_1465bf840 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba800_vtbl *)((void *)&g_1465ba800));
    self->f0x60_64 = (uint64_t)a2;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x68_64))->ctor();
    self->f0x68_64 = (uint64_t)&g_1466482b0;
    self->f0x80_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x88_64))->ctor();
    self->f0x88_64 = (uint64_t)&g_1466482b0;
    self->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 208)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 236)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 264)));
    self->f0x124_8 = self->f0x124_8 & 0xfc;
    return self;
}

struct class_1465bf840 *class_1465bf840::ctor(struct class_1466476f0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf840_vtbl *)((void *)&g_1465bf840));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
