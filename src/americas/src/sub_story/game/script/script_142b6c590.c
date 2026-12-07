#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b6c590.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"

int32_t sub_142b6c590(struct s_142b6c590_0 *a1, struct s_142b6c590_1 *a2)
{
    if (__builtin_expect(!!((int8_t)(a1->f0x79_8 ^ a2->f0x5_8) > -1), 0)) {
        return sub_142b49740(a1, (void *)a2 + 24, (void *)a2 + 44, (void *)a2 + 120);
    }
    return 0;
}
