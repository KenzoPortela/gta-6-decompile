#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae7880.h"
#include "americas/src/sub_story/game/peds/peds_142ae7860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c540 *class_14632c540::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632c540_vtbl *)((void *)&g_14632c540));
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
