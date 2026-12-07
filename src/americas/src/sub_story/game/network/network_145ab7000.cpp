#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7000.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_1446197b0.h"

void sub_145ab7000(uint64_t a1, struct class_146640580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640580 *)(a2))->ctor(); return;
}

struct class_146640580 *class_146640580::ctor()
{
    v256_t v1;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f300;
    this->vt = ((struct class_146640580_vtbl *)((void *)&g_146640580));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x41a0000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3dcccccd42b30000;
    this->f0x70_32 = 0x3e99999a;
    return this;
}
