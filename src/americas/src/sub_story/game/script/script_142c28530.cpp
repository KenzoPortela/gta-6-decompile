#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142c28530.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/streaming/streaming_14197caf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463470c0 *class_1463470c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463470c0::dtor()
{
    void *v1, *v2, *v4;
    uint16_t v3;
    uint64_t v5, v6;

    this->vt = ((struct class_1463470c0_vtbl *)((void *)&g_1463470c0));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x6a_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)this->f0x60_64;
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
