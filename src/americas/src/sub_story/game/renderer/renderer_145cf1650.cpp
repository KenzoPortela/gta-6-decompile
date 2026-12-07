#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1650.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1458633b0.h"

struct class_14633bff0 *class_14633bff0::vf3()
{
    struct class_14633bff0 *v1;

    v1 = (struct class_14633bff0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633bff0_vtbl *)((void *)&g_14633bff0));
        v1->f0x10_32 = this->f0x10_32;
        v1->f0x14_8 = this->f0x14_8;
    }
    return v1;
}
