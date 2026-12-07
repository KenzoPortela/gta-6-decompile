#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143be36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"

void sub_143be36e0(uint64_t a1, uint128_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_1402b17b0_0 *v4, *v6;
    struct s_143be36e0_32 *v5;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 32);
    v3 = (void *)(v1 + 56);
    if ((uint8_t)sub_141789ca0(*(uint64_u *)v2, *(uint64_u *)v3, 0) != 0) {
        v4 = *(ptr_u *)v3;
        v5 = (struct s_143be36e0_32 *)sub_144dd1490(*(uint64_u *)v2, v4);
        if (v5 != NULL) {
            VCALL(v5, 13)(v5, v4);
            local_48 = *(uint128_t *)(v5->f0x20_64 + 96);
            sub_144f5b760(&local_48, local_38, a2);
            VCALL(v5, 14)(v5, local_38, 0xffff);
            v6 = *(ptr_u *)v3;
            if (v6 != NULL) {
                sub_1402b17b0(v6);
            }
        }
    }
    return;
}
