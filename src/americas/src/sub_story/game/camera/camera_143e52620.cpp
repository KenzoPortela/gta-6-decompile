#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e52620.h"
#include "americas/src/sub_story/game/camera/camera_143e525f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b76360.h"

struct class_14655cd00 *class_14655cd00::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14655cd00_vtbl *)((void *)&g_14655cd00));
    v1 = this->f0x22_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145b76360(((void *)(this->f0x18_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
