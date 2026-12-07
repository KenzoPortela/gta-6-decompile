#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

float sub_1404b0230(struct s_1404b0230_0 *a1)
{
    uint128_t v1, v6;
    struct s_145100c00_0 *v2;
    struct s_140a22eb0_0 *v3;
    float v4;
    struct s_1404b0230_32 *v5;
    uint64_t local_38;
    uint64_t local_30;

    if ((a1->f0x81_8 & 0x20) != 0) {
        sub_145227d10((void *)a1 + 80, &local_38);
        v1 = *(uint32_u *)(local_38 + 92);
    } else {
        v2 = (struct s_145100c00_0 *)a1->f0x48_64;
        sub_145100c00(v2, &local_38);
        v3 = (struct s_140a22eb0_0 *)local_38;
        if (v3 != NULL) {
            v4 = as_f32((uint32_t)sub_140a22eb0(v3));
        } else {
            sub_145100c20(v2, &local_30);
            v5 = (struct s_1404b0230_32 *)local_30;
            if (v5 == NULL) {
                v1 = sub_145100b40(a1);
                return as_f32((uint32_t)v1);
            }
            v4 = (float)v5->f0x28_f64;
        }
        v6 = sub_145100b40(a1);
        v1 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v4), 0, 32);
    }
    return as_f32((uint32_t)v1);
}
