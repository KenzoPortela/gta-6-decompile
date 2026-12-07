#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434cc90.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_141c7e810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465ec060 *sub_14434cc90(void)
{
    struct class_1465ec060 *v1;

    v1 = (struct class_1465ec060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d60 *)((struct class_1465e7d60 *)v1))->ctor();
        v1->vt = ((struct class_1465ec060_vtbl *)((void *)&g_1465ec060));
    }
    return v1;
}

void sub_14434ccd0(uint64_t a1, struct class_1465ec060 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d60 *)((struct class_1465e7d60 *)a2))->ctor();
        a2->vt = ((struct class_1465ec060_vtbl *)((void *)&g_1465ec060));
    }
    return;
}

struct class_1465e7d60 *class_1465e7d60::ctor()
{
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->ctor();
    this->vt = ((struct class_1465e7d60_vtbl *)((void *)&g_1465e7d60));
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x24_32 = 0x3f800000;
    this->f0x10_32 = 0x7192f1cb;
    return this;
}

struct class_1465ec060 *class_1465ec060::vf1()
{
    struct class_1465ec060 *v1;

    v1 = (struct class_1465ec060 *)sub_144f97130(40);
    ((struct class_1465e7d60 *)((struct class_1465e7d60 *)v1))->ctor();
    v1->vt = ((struct class_1465ec060_vtbl *)((void *)&g_1465ec060));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_u *)(((char *)((void *)v1)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
    v1->f0x24_32 = this->f0x24_32;
    return v1;
}
