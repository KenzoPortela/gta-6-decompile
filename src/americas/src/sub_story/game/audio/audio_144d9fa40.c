#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

uint64_t sub_144d9fa40(uint32_t a1)
{
    struct s_144d9fa40_32 *v1;
    uint64_t v2;

    v1 = (struct s_144d9fa40_32 *)sub_144d9fa60(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_64;
    }
    return v2;
}
