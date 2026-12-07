#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14434dcb0.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_14434dc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9340 *class_1465e9340::vf1()
{
    struct class_1465e9340 *v1;

    v1 = (struct class_1465e9340 *)sub_144f97130(32);
    ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9340_vtbl *)((void *)&g_1465e9340));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return v1;
}
