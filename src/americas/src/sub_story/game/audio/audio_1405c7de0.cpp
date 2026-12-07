#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405c7de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

struct class_14669a8a0 *class_14669a8a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146696f80 *)((struct class_146696f80 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 0x3b40);
    }
    return this;
}

void class_146696f80::dtor()
{
    this->vt = ((struct class_146696f80_vtbl *)((void *)&g_146696f80));
    sub_144e2aa90(((char *)((void *)this)) + 16); return;
}
