#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383e2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14383e2f0(uint32_t a1, void *a2)
{
    struct s_14011c7b0_0 *v1;
    struct s_144fa06b0_0 *v2;
    uint128_t local_28;

    v1 = (struct s_14011c7b0_0 *)sub_144f99170(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411c4b00(v1, 0, 0) != 93) {
        return sub_14297e970(v1, a2);
    }
    v2 = (struct s_144fa06b0_0 *)sub_14011c7b0(v1);
    if (v2 != NULL) {
        sub_144fa06a0(v2, &local_28);
        *(uint128_t *)a2 = local_28;
        return 1;
    }
    return 0;
}
