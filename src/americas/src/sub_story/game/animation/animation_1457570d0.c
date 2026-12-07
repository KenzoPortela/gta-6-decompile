#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457570d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t sub_1457570d0(struct s_144f01450_0 *a1)
{
    struct s_1457570d0_32 *v1;

    v1 = (struct s_1457570d0_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f200a0(v1->f0x68_32);
}
