#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68b10.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ceb30.h"

void sub_145b68b10(uint64_t a1, struct class_14668e920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e920 *)(a2))->ctor(); return;
}

struct class_14668e920 *class_14668e920::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668e920_vtbl *)((void *)&g_14668e920));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3dcccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0xbf80000000000000;
    this->f0x90_32 = 0;
    this->f0x94_16 = 256;
    this->f0x98_64 = 1;
    this->f0xa0_8 = 0;
    this->f0xa4_32 = 0xbf800000;
    return this;
}
