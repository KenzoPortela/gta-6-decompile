#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df5c0 *class_1463df5c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v6;

    this->vt = ((struct class_1463df5c0_vtbl *)((void *)&g_1463df5c0));
    this->f0xd4_32 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    v2 = (void *)this->f0xa0_64;
    v3 = this->f0x9c_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint64_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint64_u *)v4 = 0;
            this->f0x9c_32 = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 8;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    ((struct class_1463df050 *)((struct class_1463df050 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
