#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bd3c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_1457b8010.h"

struct class_14656b7a0 *class_14656b7a0::ctor(struct class_146568df0 *a2)
{
    uint64_t v1;

    this->f0x64_32 = 0;
    this->f0x60_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 30) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14656b7a0_vtbl *)((void *)&g_14656b7a0));
    this->f0x1318_64 = (uint64_t)a2;
    sub_1457b8010(((char *)((void *)this)) + 4896);
    this->f0x1340_64 = 0;
    v1 = 4936;
    do {
        sub_1419bd440(((struct s_1419bd440_0 *)(((char *)((void *)this)) + v1)));
        v1 = v1 + 32;
    } while (v1 != 0x8908);
    return this;
}

struct s_1419bd440_0 *sub_1419bd440(struct s_1419bd440_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 255;
    a1->f0xa_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x16_64 = 0;
    return a1;
}
