#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1453762f0.h"

struct class_14667ecf8 *class_14667ecf8::deleting_dtor(uint32_t a2)
{
    ((struct class_14667fa28 *)((struct class_14667fa28 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
