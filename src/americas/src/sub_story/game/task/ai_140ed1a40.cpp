#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed1a40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8070.h"
#include "americas/src/sub_story/game/network/network_140dc7c40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146678a70 *class_146678a70::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_140062e70();
    }
    return this;
}

void class_146678a70::ctor_2()
{
    this->vt = ((struct class_146678a70_vtbl *)((void *)&g_146678a70));
    sub_1403a8070(((struct class_14668b4c0 *)(this)));
    sub_144e2aa90(((char *)((void *)this)) + 64);
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}
