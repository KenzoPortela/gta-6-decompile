#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"

int32_t sub_1455af990(struct s_1455af990_0 *a1)
{
    uint64_t v1;

    v1 = 0;
    while (*(uint64_u *)(g_14765a750 + v1) != (uint64_t)a1) {
        if (__builtin_expect(!!(v1 == 2280), 1)) {
            return a1->f0x90_8;
        }
        v1 = v1 + 24;
    }
    return *(uint32_u *)(g_14765a758 + v1);
}
