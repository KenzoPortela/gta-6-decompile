#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420acfe0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/audio/audio_144f836a0.h"

int8_t class_14659fa50::vf58(void *a2, struct s_14100aec0_32 *a3)
{
    uint64_t v1, v3;
    struct s_140264850_0 *v2;
    int32_t v4;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = (struct s_140264850_0 *)sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v1)));
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140264850(v2)));
            sub_144f836a0(*(uint64_u *)(a3->f0x8_64 + 16), *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40), ((void *)(v3)));
            v4 = this->f0x430_32;
            this->f0x430_32 = v4 + 1;
            *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v4 << 3) + 48) = v3;
        }
    }
    return 1;
}
