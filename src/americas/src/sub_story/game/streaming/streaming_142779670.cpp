#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142779670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_1462eb300 *class_1462eb300::deleting_dtor(uint32_t a2)
{
    struct s_1406b9940_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1462eb300_vtbl *)((void *)&g_1462eb300));
    v1 = (struct s_1406b9940_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            sub_1406b9940(v1);
            sub_144fefc30(v1);
            v1 = ((struct s_140001550_33 *)(((char *)((void *)v1)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = (struct s_1406b9940_0 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
