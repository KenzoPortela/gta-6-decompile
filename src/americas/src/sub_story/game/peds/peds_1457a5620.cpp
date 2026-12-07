#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a5620.h"
#include "americas/src/sub_story/game/peds/peds_14372c2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f0c30 *class_1464f0c30::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464f0c30_vtbl *)((void *)&g_1464f0c30));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
