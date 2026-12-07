#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"

void *sub_145415720(struct s_145415720_0 *a1, float a2)
{
    float v1, v4, v7;
    bool v2, v5;
    struct s_145415720_32 *v3;
    uint64_t v6;
    uint8_t local_60[8];
    uint128_t local_58;

    if (a2 == 0.0f) {
        v1 = as_f32((uint32_t)sub_144fe3410(a1));
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            v3 = (struct s_145415720_32 *)sub_145299c40(a1->f0x5c_32, a1->f0x60_64, 0x74d5e09100000000);
            if (v3 == NULL) {
                return (void *)v3;
            }
            v4 = as_f32((uint32_t)sub_144ec2d90(v3->f0x0_32, v3->f0x4_32));
            v5 = f32_unordered(v4, 0.0f);
            if (!f32_lessgreater(v4, 0.0f) && !v5) {
                return (void *)v3;
            }
        }
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    v7 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v6 + 156), *(uint8_t *)(v6 + 250))) * a2;
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(local_60, v7);
    local_58 = *(uint64_u *)local_60;
    v3 = (struct s_145415720_32 *)sub_145299a50(a1, 0x74d5e09100000000, &local_58, 1, 0);
    return (void *)v3;
}
