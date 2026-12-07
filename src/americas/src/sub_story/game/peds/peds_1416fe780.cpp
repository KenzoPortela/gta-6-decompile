#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe780.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa40.h"
#include "americas/src/sub_story/game/audio/audio_1416fe7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14670b330 *class_14670b330::deleting_dtor(uint32_t a2)
{
    sub_1416fe7b0(((struct class_1463cd890 *)(this)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
