#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143222040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"

uint64_t class_1465bb960::vf12()
{
    struct s_143222040_32 *v1;
    uint32_t v2, v4;
    struct s_143222040_33 *v3;
    void *v5;

    v1 = (struct s_143222040_32 *)this->f0x38_64;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)(v2 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
            return VCALL(v5, 22)(v5);
        }
    }
    return 0;
}
