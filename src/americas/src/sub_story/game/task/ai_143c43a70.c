#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c43a70.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_143c434d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143c43a70_0 *sub_143c43a70(struct s_143c43a70_0 *a1, struct s_143c434d0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_143c434d0(a1, a2);
    }
    return a1;
}
