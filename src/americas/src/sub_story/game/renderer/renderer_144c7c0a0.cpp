#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c0a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144887490.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bf40.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_14670fdd0::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    bool v5;
    uint64_t local_30;

    v1 = a2->f0x50_8;
    v2 = ((uint32_t)v1 ^ 1) << 3;
    if (v2 != a3) {
        v3 = v2;
    } else if (this->f0x98_8 != 1) {
        v3 = v2;
    } else {
        v4 = ((char *)((void *)this)) + 80;
        v5 = *(uint32_u *)(this->f0x8_64 + 60) == 0;
        sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_30);
        v3 = sub_144887490(((struct class_1466854c0 *)(local_30)), v5, v1, 0);
        this->f0x98_8 = 0;
    }
    return v3;
}
