#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221af00.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_142141f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"

struct class_1466e1e30 *class_1466e1e30::deleting_dtor(uint32_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
