#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146619570 *class_146619570::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146619570_vtbl *)((void *)&g_146619570));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
