#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144453770.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_144453770(struct s_144453770_0 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_146d30fec == 1) {
        v1 = atomic_add32((uint64_t)&a1->f0x20e90_32, 0x80000000);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            a1->f0x20e94_32 = v1;
            sub_144daa220(a1->f0x20e98_64, v1); return;
        }
    }
    return;
}
