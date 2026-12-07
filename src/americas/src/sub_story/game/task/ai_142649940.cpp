#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649940.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146205220 *class_146205220::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146205220_vtbl *)((void *)&g_146662050));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
