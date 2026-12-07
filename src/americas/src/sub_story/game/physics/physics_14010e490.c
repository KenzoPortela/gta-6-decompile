#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

int32_t sub_14010e490(void *a1, uint32_t a2)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = 0xffffffff;
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        sub_1400746e0(v1, a2, &local_14);
        v2 = local_14;
    }
    return v2;
}
