#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104b40.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664a710__vf4(void)
{
    struct s_142104b40_33 *v1;
    uint8_t v2;

    if (__builtin_expect(!!((*(uint8_t *)(sub_144eb0860() + 341) & 0x20) != 0), 0)) {
        v1 = (struct s_142104b40_33 *)sub_145073c10();
        v2 = v1->f0xbee_8 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
