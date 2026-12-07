#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8e30.h"
#include "americas/src/sub_story/game/task/ai_140c471f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641a640 *class_14641a640::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14641a640_vtbl *)((void *)&g_14641a640));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
