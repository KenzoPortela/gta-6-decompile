#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141549fe0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"

void sub_141549fe0(uint64_t a1, struct s_141549ff0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141549ff0(a2); return;
}

struct s_141549ff0_0 *sub_141549ff0(struct s_141549ff0_0 *a1)
{
    sub_140f3e620(a1);
    a1->f0x20_32 = 0x3f800000;
    return a1;
}
