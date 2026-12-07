#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e2fe0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a720.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

void sub_1458e2fe0(uint64_t a1, struct s_1458e2ff0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458e2ff0(a2); return;
}

struct s_1458e2ff0_0 *sub_1458e2ff0(struct s_1458e2ff0_0 *a1)
{
    sub_14573bc70(a1);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return a1;
}
