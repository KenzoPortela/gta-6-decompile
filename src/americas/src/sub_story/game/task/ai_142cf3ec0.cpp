#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146354640 *class_146354640::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146354640_vtbl *)((void *)&g_146354640));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x30_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
