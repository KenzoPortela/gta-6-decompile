#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea6730.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/task/ai_1450e4f70.h"

uint64_t class_146187c20__vf13(struct class_146187c20 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf12__purecall;
    if (__builtin_expect(!!(v1 == (uint64_t)sub_140004810), 1)) {
        return 0;
    }
    if (v1 == (uint64_t)class_146187fe0__vf12) {
        return ((uint64_t (*)(FD_ANYARGS))class_146187fe0__vf12)((struct class_146187fe0 *)self, 144);
    }
    if (v1 == (uint64_t)class_1461883a0__vf12) {
        return ((uint64_t (*)(FD_ANYARGS))class_1461883a0__vf12)((struct class_1461883a0 *)self, 112);
    }
    return ((fn_t)v1)(self, class_1461883a0__vf12);
}
