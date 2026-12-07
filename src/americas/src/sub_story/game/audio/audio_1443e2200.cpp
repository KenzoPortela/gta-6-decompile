#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2200.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fb800 *class_1465fb800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void class_1465fb800::dtor()
{
    this->vt = ((struct class_1465fb800_vtbl *)((void *)&g_1465fb800));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}
