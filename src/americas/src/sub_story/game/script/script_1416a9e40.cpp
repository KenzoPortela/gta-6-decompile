#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cd7b0 *class_1463cd7b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463cd7b0_vtbl *)((void *)&g_1463cd7b0));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 9;
        v4 = 0;
        do {
            sub_1416a9eb0(((struct s_1416a9eb0_0 *)(v2 + v4)));
            v4 = v4 + 72;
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
