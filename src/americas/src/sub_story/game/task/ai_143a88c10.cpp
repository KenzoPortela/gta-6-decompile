#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a88c10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465261c0 *class_1465261c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465261c0::dtor()
{
    this->vt = ((struct class_1465261c0_vtbl *)((void *)&g_1465261c0));
    this->f0x6040_64 = 512;
    sub_1401086f0(((void *)(this->f0x20_64))); return;
}
