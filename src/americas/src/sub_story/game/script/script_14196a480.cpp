#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a480.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651eb00 *class_14651eb00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_14651eb00::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14651eb00_vtbl *)((void *)&g_14651eb00));
    v1 = this->f0x58_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    this->f0x58_64 = 0;
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_146530c90 *)((struct class_146530c90 *)this))->dtor(); return;
}
