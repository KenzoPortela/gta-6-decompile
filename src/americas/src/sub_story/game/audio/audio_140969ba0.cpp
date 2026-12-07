#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140969ba0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t class_1464feab0::vf11(uint64_t a2, struct s_140969ba0_2 *a3)
{
    struct s_140969ba0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (a3->f0x2b58_32 == 1) {
        v1 = (struct s_140969ba0_32 *)sub_140655950(a3->f0xb1f4_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 25)));
            if (v2 != 0) {
                v3 = this->f0x20_32;
                v4 = *(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2) + 56);
                return (v4 >> (v3 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
