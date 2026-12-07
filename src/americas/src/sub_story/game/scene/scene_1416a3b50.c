#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416a3b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"

void sub_1416a3b50(uint32_t a1, void *a2)
{
    struct s_1416a3ba0_0 *v1;
    v256_t v2;
    uint8_t local_48[57];

    v1 = (struct s_1416a3ba0_0 *)sub_1405295a0(a1);
    if (v1 != NULL) {
        *(uint64_u *)&local_48[48] = 0;
        *(uint8_t *)&local_48[56] = 1;
        v2 = *(v256_u *)(a2 + 16);
        *(v256_u *)local_48 = *(v256_u *)a2;
        *(v256_u *)&local_48[16] = v2;
        sub_1416a3ba0(v1, local_48);
    }
    return;
}
