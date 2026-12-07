#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142fd0e50.h"
#include "americas/src/sub_story/game/task/ai_1417361f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4208 *class_1463b4208::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463b4208_vtbl *)((void *)&g_1463b4208));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x8a_16 != 0) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
