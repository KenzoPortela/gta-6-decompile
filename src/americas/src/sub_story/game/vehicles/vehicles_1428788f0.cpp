#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428788f0.h"
#include "americas/src/sub_story/game/script/script_142878890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb340 *class_1462fb340::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7;
    uint32_t v3;

    this->vt = ((struct class_1462fb340_vtbl *)((void *)&g_1462fb340));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0xc_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 88;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 76) = 0;
            v7 = ((char *)(v6)) + 80;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 72) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 88;
        } while (v4 != v5);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
