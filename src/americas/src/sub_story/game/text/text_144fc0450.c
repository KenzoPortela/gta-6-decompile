#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/text/text_144fc0490.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0510.h"

uint64_t sub_144fc0450(struct s_144fc0450_0 *a1)
{
    struct s_144fc0450_32 *v1;

    v1 = (struct s_144fc0450_32 *)sub_144fc04a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_144fc0510(a1);
    }
    return sub_144fc0490(v1->f0x40_64, v1->f0x50_64);
}
