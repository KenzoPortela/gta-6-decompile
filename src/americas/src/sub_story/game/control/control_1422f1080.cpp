#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f1080.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/control/control_1422f1050.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"

struct class_1461adf90 *class_1461adf90::deleting_dtor(uint32_t a2)
{
    sub_1456f3600(((char *)((void *)this)) + 24);
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
