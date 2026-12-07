#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5820.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/scene/scene_1439c56d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146563050 *class_146563050::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146563050_vtbl *)((void *)&g_146563050));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    this->f0x30_64 = 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
