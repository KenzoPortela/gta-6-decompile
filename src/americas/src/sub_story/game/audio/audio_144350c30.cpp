#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350c30.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/audio/audio_144350bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9180 *class_1465e9180::vf1()
{
    struct class_1465e9180 *v1;

    v1 = (struct class_1465e9180 *)sub_144f97130(48);
    *(uint128_t *)&v1->f0x10_32 = 0;
    ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
    v1->vt = ((struct class_1465e9180_vtbl *)((void *)&g_1465e9180));
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    return v1;
}
