#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033860.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/network/network_144033160.h"

struct class_14658de48 *class_14658de48::deleting_dtor(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_2();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
