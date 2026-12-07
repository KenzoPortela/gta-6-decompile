#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e512e0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void sub_145e512e0(struct s_145e512e0_0 *a1, struct s_145e512e0_1 *a2, uint32_t a3, void *a4)
{
    struct s_145e512e0_32 *v1;
    uint64_t v2;
    uint16_t v3, v4;

    v1 = (struct s_145e512e0_32 *)sub_1401bd7d0();
    v2 = v1->f0x8_64 + a1->f0x5c_16 * v1->f0x14_32 + 28;
    v3 = *(uint16_u *)v2;
    if (__builtin_expect(!!(v3 != 0xfffe), 0)) {
        v4 = *(uint16_u *)(a4 + ((uint64_t)v3 << 1));
        if (v4 != 0xffff) {
            *(uint32_u *)v2 = ((uint32_t)(a2->f0x0_32 != a3) << 31) | v4 | (*(uint32_u *)v2 & 0x7fff0000);
            a2->f0x5c_16 = a1->f0x5c_16;
            a1->f0x5c_16 = 0xffff;
        }
    }
    return;
}
