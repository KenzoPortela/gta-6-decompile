#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bae20.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_144619810.h"
#include "americas/src/sub_story/game/network/network_1459baed0.h"

void sub_1459bae20(uint64_t a1, struct class_146640560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640560 *)(a2))->ctor(); return;
}

struct class_146640560 *class_146640560::ctor()
{
    v256_t v1, v2;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640560_vtbl *)((void *)&g_146640560));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    sub_1459baed0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 64)));
    sub_1459baed0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 76)));
    sub_1459baed0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 88)));
    v1 = *(v256_t *)&g_14617f3e0;
    v2 = *(v256_t *)&g_14617f400;
    *(v256_u *)(((char *)((void *)this)) + 100) = *(v256_t *)&g_14617f3c0;
    *(v256_u *)(((char *)((void *)this)) + 132) = v1;
    *(v256_u *)(((char *)((void *)this)) + 164) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0x3dcccccd42b30000;
    *(uint64_u *)(((char *)((void *)this)) + 204) = 0x423400003e99999a;
    this->f0xd4_16 = 256;
    this->f0xd6_8 = 0;
    return this;
}
