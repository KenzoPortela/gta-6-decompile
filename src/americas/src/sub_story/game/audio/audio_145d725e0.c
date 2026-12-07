#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d725e0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_145d725e0(uint32_t a1)
{
    struct s_145d725e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145d725e0_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10c8_64 != 0;
    }
    return v2;
}
