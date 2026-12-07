#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4600.h"
#include "americas/src/sub_story/game/task/ai_1420e2110.h"
#include "americas/src/sub_story/game/system/system_1443fe840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146616e30 *class_146616e30::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_146616e30_vtbl *)((void *)&g_146616e30));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
