#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444849b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/animation/animation_1435f1cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

int32_t sub_1444849b0(uint32_t a1, void *a2)
{
    struct s_1435f1cb0_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a1 != 0) {
        v1 = (struct s_1435f1cb0_0 *)sub_144f4a800(a1);
        if (v1 != NULL) {
            local_28 = *(uint128_t *)a2;
            v2 = sub_1435f1cb0(v1, a1, &local_28);
            return v2;
        }
    }
    return 0xffffffff;
}
