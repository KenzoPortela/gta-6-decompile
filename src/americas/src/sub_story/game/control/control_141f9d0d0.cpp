#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d0d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141759740.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_146263e20::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 131)(a2);
    if (__builtin_expect(!!(v1 != ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))))), 0)) {
        return 0;
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf163(a2);
}
