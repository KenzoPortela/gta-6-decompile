#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407647c0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_14633dbd0 *class_14633dbd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14633dbd0_vtbl *)((void *)&g_14633dbd0));
    sub_144ea36a0(((struct class_146675d60 *)(this)));
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
