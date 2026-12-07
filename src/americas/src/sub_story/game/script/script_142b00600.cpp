#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b00600.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/script/script_142aff380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146321c50 *class_146321c50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146321c50_vtbl *)((void *)&g_146321c50));
    v1 = this->f0x1c8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 375) & 0xfffffffffffffff0);
    }
    v2 = this->f0x160_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 271) & 0xfffffffffffffff0);
    }
    v3 = this->f0xf8_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 167) & 0xfffffffffffffff0);
    }
    ((struct class_146321c00 *)((struct class_146321c00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
