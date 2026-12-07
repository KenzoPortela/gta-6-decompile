#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_141cea770.h"
#include "americas/src/sub_story/game/system/system_1421494d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_14670de80::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    uint128_t v1, v3;
    struct s_145100c20_0 *v2;
    uint64_t local_30;

    if (a3 == 0) {
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
        if (local_30 != 0) {
            v1 = sub_145100b40(((struct class_146707380 *)(this)));
            v2 = (struct s_145100c20_0 *)this->f0x48_64;
            sub_145100c20(v2, &local_30);
            v3 = insert128(v1, as_u32(as_f32((uint32_t)v1) + (float)*(double_u *)(local_30 + 40)), 0, 32);
            sub_145100c20(v2, &local_30);
            sub_141cea770(a2, v3, *(uint32_u *)(*(uint64_u *)(local_30 + 24) + 32)); return;
        }
    }
    return;
}
