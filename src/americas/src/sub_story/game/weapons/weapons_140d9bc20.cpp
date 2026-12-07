#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465b90e0 *class_1466467e0::vf1()
{
    struct s_140d9bc20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b90e0 *v10;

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
            v10 = ((struct class_1465b90e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b90e0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b90e0 *class_1465b90e0::ctor(struct class_1466467e0 *a2)
{
    struct class_1465b90e0 *self = this;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1465bde70 *)((struct class_1465bde70 *)self))->ctor(a2);
    self->vt = ((struct class_1465b90e0_vtbl *)((void *)&g_1465b90e0));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 144)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 176)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 208)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xf0_64))->ctor();
    self->f0xf0_64 = (uint64_t)&g_1466482b0;
    self->f0x108_32 = 0;
    local_18 = 0;
    local_28 = 0;
    local_38 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)self)) + 272)), &local_38, &local_28, &local_18);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 352)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 376)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 400)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 424)), 0.0f, 0.0f);
    self->f0x1c0_64 = 0;
    self->f0x1c8_8 = 1;
    return self;
}

struct class_1465bde70 *class_1465bde70::ctor(struct class_1466467e0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bde70_vtbl *)((void *)&g_1465bde70));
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
