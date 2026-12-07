#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"

void sub_145415650(struct s_145415650_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1, v4;
    bool v2;
    struct s_145415650_32 *v3;
    uint8_t local_60[8];
    uint128_t local_58;

    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v1 = as_f32((uint32_t)sub_144ec2d60(a1));
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            v3 = (struct s_145415650_32 *)sub_145299c40(a1->f0x5c_32, a1->f0x60_64, 0xea0151dc00000000);
            if (v3 == NULL) {
                return;
            }
            v4 = as_f32((uint32_t)sub_144ec2d90(v3->f0x0_32, v3->f0x4_32));
            if (!f32_lessgreater(v4, 0.0f)) {
                if (!f32_unordered(v4, 0.0f)) {
                    return;
                }
            }
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(local_60, a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0xea0151dc00000000, &local_58, a3, 0);
    return;
}
