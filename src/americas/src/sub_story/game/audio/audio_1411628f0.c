#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411628f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_141162930.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"

void sub_1411628f0(struct s_1411628f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc8_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_141276940(v1);
        a1->f0xc8_32 = 0xffffffff;
    }
    sub_141162930(a1); return;
}
