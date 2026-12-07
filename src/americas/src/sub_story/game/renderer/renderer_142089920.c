#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142089920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void *sub_142089920(struct s_142089920_0 *a1)
{
    uint64_t v1;

    v1 = sub_144dd79f0(a1->f0x9c_32);
    if (v1 == 0) {
        return sub_140e8d690(a1);
    }
    return (void *)(v1 + 160);
}
