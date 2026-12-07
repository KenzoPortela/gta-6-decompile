#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a542c0.h"
#include "americas/src/sub_story/game/audio/audio_14181d2d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8670.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ece00.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"
#include "americas/src/sub_story/game/network/network_145a54370.h"

void sub_145a542c0(uint64_t a1, struct class_1463e4480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4480 *)(a2))->ctor(); return;
}

struct class_1463e4480 *class_1463e4480::ctor()
{
    this->vt = ((struct class_1463e4480_vtbl *)((void *)&g_1463e4480));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    ((struct class_1463e4468 *)((struct class_1463e4468 *)((uint64_t)this + 40)))->ctor();
    sub_145804c30(((struct s_140001830_35 *)(((char *)((void *)this)) + 88)));
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 164) = 0x3ecccccdbf800000;
    this->f0xac_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    return this;
}
