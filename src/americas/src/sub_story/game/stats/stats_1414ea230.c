#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414ea230.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"

void sub_1414ea230(uint64_t a1, struct s_1414ea240_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414ea240(a2); return;
}

struct s_1414ea240_0 *sub_1414ea240(struct s_1414ea240_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_14062fcb0((void *)a1 + 32);
    sub_14062fcb0((void *)a1 + 80);
    sub_14062fcb0((void *)a1 + 128);
    sub_14062fcb0((void *)a1 + 176);
    sub_14062fcb0((void *)a1 + 224);
    sub_14062fcb0((void *)a1 + 272);
    sub_14062fcb0((void *)a1 + 320);
    sub_14062fcb0((void *)a1 + 368);
    a1->f0x1a0_32 = 0;
    sub_1407ff970((void *)a1 + 432);
    sub_1407bc5d0((void *)a1 + 496);
    *(uint128_u *)((void *)a1 + 568) = 0;
    return a1;
}
