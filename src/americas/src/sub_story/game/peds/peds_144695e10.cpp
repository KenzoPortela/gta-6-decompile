#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144695e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edac0.h"

struct class_14665e680 *class_14665e680::ctor(struct s_140001550_33 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_14;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665e680_vtbl *)((void *)&g_14665e680));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    sub_140019da0(a2->f0x4_32, &local_14);
    v1 = local_14;
    if (v1 != 0) {
        this->f0x128_32 = v1;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x27;
    if (*(int8_t *)&g_14a955014 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x8000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x8000000000);
    }
    return this;
}
