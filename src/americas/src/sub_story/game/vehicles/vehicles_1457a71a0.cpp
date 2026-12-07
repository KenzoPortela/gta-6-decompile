#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a71a0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/peds/peds_142003bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c3cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7eb0 *class_1463d7eb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d7eb0_vtbl *)((void *)&g_1463d7eb0));
    if (this->f0x1ca_16 != 0) {
        v1 = this->f0x1c0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
