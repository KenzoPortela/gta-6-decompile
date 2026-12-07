#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416aa380.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/script/script_1416a6350.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bb80 *class_14632bb80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632bb80_vtbl *)((void *)&g_14632bb80));
    if (this->f0x262_16 != 0) {
        v1 = this->f0x258_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x244_32 = 0;
    v2 = this->f0x248_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    ((struct class_1463536a0 *)((struct class_1463536a0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463536a0::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1463536a0_vtbl *)((void *)&g_1463536a0));
    v1 = this->f0x1f0_32;
    if (v1 != -1 && this->f0x1d0_16 == 0xffff) {
        sub_142cb8e50(v1);
    }
    this->f0x174_32 = 0;
    v2 = (void *)this->f0x178_64;
    if (((v2 == NULL) | ((uint64_t)this + 384 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x170_32 = 20;
    this->f0x178_64 = 0;
    this->f0x15c_32 = 0;
    v3 = this->f0x160_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    ((struct class_146353160 *)((struct class_146353160 *)this))->dtor(); return;
}
