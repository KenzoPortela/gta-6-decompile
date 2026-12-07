#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433fc9d0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_1403d5710.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"

int32_t class_146401b60::vf2(void *a2)
{
    struct s_1433fc9d0_32 *v1;
    int32_t v2, v6;
    uint32_t v3;
    v256_t v4, v5;
    uint64_t v7;

    if (*(uint32_u *)a2 != 6) {
        return 0;
    }
    if ((uint8_t)sub_1452471c0(((struct s_1400c9040_32 *)(*(uint64_u *)(this->f0x8_64 + 160))), 13) == 0) {
        return 0;
    }
    v1 = (struct s_1433fc9d0_32 *)this->f0x8_64;
    if ((uint8_t)sub_144ee2e60(v1, 13) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(v1->f0xa0_64)), 0) == 0) {
        return 0;
    }
    v2 = this->f0x118_32;
    if (v2 != 3) {
        if (v2 > 2) {
            return 1;
        }
        v3 = this->f0x110_32;
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(((char *)(a2)) + 32);
        v6 = v3 != 2 ? v3 + 1 : 0;
        v7 = (uint64_t)this + 32 + (int64_t)v6 * 80;
        *(v256_u *)(v7 + 48) = *(v256_u *)(((char *)(a2)) + 48);
        *(v256_u *)(v7 + 32) = v5;
        *(v256_u *)v7 = v4;
        this->f0x110_32 = v6;
        this->f0x118_32 = v2 + 1;
        return 1;
    }
    return 0;
}
