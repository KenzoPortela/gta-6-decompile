#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b67300.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/audio/audio_14581ec50.h"
#include "americas/src/sub_story/game/task/ai_145cee360.h"

void sub_142b67300(struct s_142b67300_0 *a1, void *a2)
{
    if ((uint8_t)sub_14581ec50(a1->f0x90_32, a1->f0x94_8, a2) != 0) {
        sub_145cee360(a1);
        a1->f0x10_8 = 0;
    }
    if ((uint8_t)sub_14581ec50(a1->f0x150_32, a1->f0x154_8, a2) == 0) {
        return;
    }
    sub_141a8ca60(a1, 0, ((uint64_t)a2 & 0xffffffffffffff00) | 1); return;
}
