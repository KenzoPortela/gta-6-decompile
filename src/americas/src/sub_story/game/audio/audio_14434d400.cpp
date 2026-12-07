#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434d400.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_141c7e810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e94c0 *sub_14434d400(void)
{
    struct class_1465e94c0 *v1;

    v1 = (struct class_1465e94c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d20 *)((struct class_1465e7d20 *)v1))->ctor();
        v1->vt = ((struct class_1465e94c0_vtbl *)((void *)&g_1465e94c0));
    }
    return v1;
}

void sub_14434d440(uint64_t a1, struct class_1465e94c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d20 *)((struct class_1465e7d20 *)a2))->ctor();
        a2->vt = ((struct class_1465e94c0_vtbl *)((void *)&g_1465e94c0));
    }
    return;
}

struct class_1465e7d20 *class_1465e7d20::ctor()
{
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->ctor();
    this->vt = ((struct class_1465e7d20_vtbl *)((void *)&g_1465e7d20));
    this->f0x10_64 = 0x3f8000003f800000;
    this->f0x18_32 = 0x3f800000;
    return this;
}

struct class_1465e94c0 *class_1465e94c0::vf1()
{
    struct class_1465e94c0 *v1;

    v1 = (struct class_1465e94c0 *)sub_144f97130(32);
    ((struct class_1465e7d20 *)((struct class_1465e7d20 *)v1))->ctor();
    v1->vt = ((struct class_1465e94c0_vtbl *)((void *)&g_1465e94c0));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_32 = this->f0x18_32;
    return v1;
}
