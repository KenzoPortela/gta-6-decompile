#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef4c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ccc30 *class_1466ccc30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1466ccc30::dtor()
{
    this->vt = ((struct class_1466ccc30_vtbl *)((void *)&g_1466ccc30));
    this->f0x268_64 = 20;
    this->f0x30_64 = 20;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
