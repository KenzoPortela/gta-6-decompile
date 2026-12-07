#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427f1330.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1462eb9d0 *sub_1427f1330(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1462eb9d0 *v1;

    v1 = (struct class_1462eb9d0 *)sub_144f97130(176);
    if (v1 != NULL) {
        ((struct class_1462eb9d0 *)(v1))->ctor(a4, a3, a2);
    }
    return v1;
}

struct class_1462eb9d0 *class_1462eb9d0::ctor(void *a2, uint32_t a3, uint64_t a4)
{
    ((struct class_1463155f0 *)((struct class_1463155f0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1462eb9d0_vtbl *)((void *)&g_1462eb9d0));
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 145) = 0;
    this->f0xa4_64 = 0x3f800000;
    this->f0xac_8 = 0;
    return this;
}
