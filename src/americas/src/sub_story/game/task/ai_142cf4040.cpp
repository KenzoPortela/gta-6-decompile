#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf4040.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146354620 *class_146354620::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146354620_vtbl *)((void *)&g_146354620));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = (uint64_t)v1 * 1840;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1840;
            v3 = v3 - 1840;
        } while (v3 != 0);
    }
    this->f0x30_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
