#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144350520.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/network/network_1443504b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e91c0 *class_1465e91c0::vf1()
{
    struct class_1465e91c0 *v1;

    v1 = (struct class_1465e91c0 *)sub_144f97130(48);
    *(uint128_t *)&v1->f0x10_32 = 0;
    ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
    v1->vt = ((struct class_1465e91c0_vtbl *)((void *)&g_1465e91c0));
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    return v1;
}
