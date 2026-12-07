#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

int8_t sub_144f399e0(uint32_t a1)
{
    struct s_144f399e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f399e0_32 *)sub_144d9fa60(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_64 != 0;
    }
    return v2;
}
