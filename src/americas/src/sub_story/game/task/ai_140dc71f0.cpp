#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc71f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ccf00 *class_1466ccf00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1466ccf00::dtor()
{
    this->vt = ((struct class_1466ccf00_vtbl *)((void *)&g_1466ccf00));
    this->f0x58_64 = 8;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
