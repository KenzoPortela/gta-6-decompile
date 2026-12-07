#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fb8190.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

void sub_141fb8190(uint64_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e52860(v1) != 0), 0)) {
        sub_140dd3000(v1, 22); return;
    }
    return;
}
