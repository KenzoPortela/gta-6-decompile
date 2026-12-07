#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void *sub_144dd3120(uint32_t a1)
{
    struct s_144dd3120_32 *v1;
    void *v2;

    v1 = (struct s_144dd3120_32 *)sub_144ec34b0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}
