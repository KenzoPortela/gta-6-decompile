#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1ad0.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_1420dcb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2150.h"

struct class_146621670 *class_146621670::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146621670_vtbl *)((void *)&g_146621670));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 24)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
