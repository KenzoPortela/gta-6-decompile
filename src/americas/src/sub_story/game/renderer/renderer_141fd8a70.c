#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8a70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_142df0140.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

void sub_141fd8a70(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142df0300_0 *v1;

    v1 = (struct s_142df0300_0 *)sub_144efb2c0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142df0300(v1, a1 & 0xfffffffffffffff0, a3); return;
    }
    return;
}
