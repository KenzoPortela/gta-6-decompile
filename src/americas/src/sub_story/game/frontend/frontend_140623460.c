#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140623460.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_140623460(struct s_144e36e50_0 *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_144e36e50(a1);
    if (v2 != NULL) {
        local_20 = v_fmul32x4(v1, u128(0x42c8000042c80000, 0x42c8000042c80000));
        VCALL(v2, 5)(v2, &local_20);
    }
    return;
}
