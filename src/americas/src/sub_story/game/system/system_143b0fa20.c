#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0fa20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

uint64_t sub_143b0fa20(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1453f8750_0 *v4;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v1 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v2 = sub_140038aa0(*(uint64_u *)a1);
            if ((uint8_t)v2 != 0) {
                local_28 = *(uint128_t *)(a1 + 16);
                v2 = sub_14084f250(v4, *(uint64_u *)a1, &local_28);
            }
        }
    }
    return v2;
}
