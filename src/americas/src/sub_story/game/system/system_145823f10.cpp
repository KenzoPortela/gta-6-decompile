#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145823f10.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab2a30.h"

struct class_1465bab80 *class_146647930::vf1()
{
    struct class_1465bab80 *v1;

    v1 = (struct class_1465bab80 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bab80 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bab80 *class_1465bab80::ctor(struct class_146647930 *a2)
{
    ((struct class_1465bf610 *)((struct class_1465bf610 *)this))->ctor(a2);
    this->vt = ((struct class_1465bab80_vtbl *)((void *)&g_1465bab80));
    this->f0x60_64 = 0;
    sub_145823fa0(((struct s_140014c50_0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(((char *)((void *)a2)) + 32)));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 272)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x40_32 = 100;
    return this;
}

struct s_145823fa0_0 *sub_145823fa0(struct s_145823fa0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    return a1;
}
