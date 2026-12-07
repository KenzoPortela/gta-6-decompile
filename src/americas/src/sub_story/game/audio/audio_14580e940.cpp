#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e940.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/peds/peds_141cfc810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

struct class_146523c80 *class_146523c80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146523c80_vtbl *)((void *)&g_146523c80));
    sub_14580e990(((struct s_14580e990_0 *)(((char *)((void *)this)) + 104)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
