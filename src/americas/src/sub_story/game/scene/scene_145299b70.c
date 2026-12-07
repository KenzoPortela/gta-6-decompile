#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"

uint64_t sub_145299b70(struct s_145299b70_0 *a1, uint128_t a2, uint32_t a3)
{
    bool v1, v3;
    float v2, v5;
    struct s_145299b70_32 *v4;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v1) {
        v2 = as_f32((uint32_t)sub_144ec2f00(a1));
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            v4 = (struct s_145299b70_32 *)sub_145299c40(a1->f0x5c_32, a1->f0x60_64, 0xe83633c00000000);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v5 = as_f32((uint32_t)sub_144ec2d90(v4->f0x0_32, v4->f0x4_32));
            if (v5 == 0.0f) {
                return (uint64_t)v4;
            }
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(local_60, a2);
    local_58 = *(uint64_u *)local_60;
    v4 = (struct s_145299b70_32 *)sub_145299a50(a1, 0xe83633c00000000, &local_58, a3, 0);
    return (uint64_t)v4;
}
