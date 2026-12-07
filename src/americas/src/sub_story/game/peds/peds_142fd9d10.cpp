#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd9d10.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"

struct class_1463af270 *class_1463af270::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463af270_vtbl *)((void *)&g_1463af270));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23;
    if ((*(uint8_t *)&g_14a955014 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x800000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x800000000);
    }
    return this;
}
