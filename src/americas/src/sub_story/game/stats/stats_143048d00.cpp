#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143048d00.h"
#include "americas/src/sub_story/game/peds/peds_143048cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c0020 *class_1463c0020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463c0020::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_1463c0020_vtbl *)((void *)&g_1463c0020));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(this->f0x18_64 + v4 + 8);
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 12);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
