#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5890.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146563040 *class_146563040::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    this->vt = ((struct class_146563040_vtbl *)((void *)&g_146563040));
    this->f0x500_64 = (uint64_t)&g_146563050;
    v1 = this->f0x534_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 1336;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    this->f0x530_64 = 16;
    this->f0x30_64 = (uint64_t)&g_146563050;
    v4 = this->f0x64_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 104;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 144;
            v6 = v6 - 144;
        } while (v6 != 0);
    }
    this->f0x60_64 = 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
