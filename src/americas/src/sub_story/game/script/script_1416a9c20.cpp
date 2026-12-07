#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9c20.h"
#include "americas/src/sub_story/game/script/script_1416a9c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c2a0 *class_14632c2a0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_14632c2a0_vtbl *)((void *)&g_14632c2a0));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = this->f0x8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            sub_1416a9c90(((struct s_140a4e3c0_0 *)(v2 + v4)));
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
