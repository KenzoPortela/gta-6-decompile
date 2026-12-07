#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fce520.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_1419fba50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4730 *class_1463b4730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1463b4730::dtor()
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    uint16_t v3;

    this->vt = ((struct class_1463b4730_vtbl *)((void *)&g_1463b4730));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x2a_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)this->f0x20_64;
    v5 = (uint32_t)v3 << 4;
    v6 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v4)) + v6))));
        v6 = v6 + 16;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}
