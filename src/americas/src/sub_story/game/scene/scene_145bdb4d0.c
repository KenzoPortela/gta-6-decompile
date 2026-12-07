#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdb4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_145551b20.h"

void sub_145bdb4d0(void)
{
    uint8_t local_c10[3080];

    if (*(uint64_u *)&g_148d7aa40 == 0) {
        memset(local_c10, 0, 3080);
        sub_145551b20(local_c10, &g_148d7aa40);
    }
    return;
}
