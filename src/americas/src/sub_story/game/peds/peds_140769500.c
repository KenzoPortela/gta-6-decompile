#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140769500.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_140769500(void)
{
    struct s_140769500_33 *v1;
    uint8_t v2;

    v1 = (struct s_140769500_33 *)sub_144fc0590(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x247_8;
    }
    return v2;
}
