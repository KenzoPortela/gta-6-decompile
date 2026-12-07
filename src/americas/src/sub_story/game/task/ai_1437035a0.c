#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437035a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141a8dc10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

struct s_1437035a0_16 *class_1464db9f0__vf63(uint64_t a1, struct s_1437035a0_1 *a2)
{
    struct s_1437035a0_16 *v1;

    v1 = (struct s_1437035a0_16 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x555_8 = v1->f0x555_8 | 0x80;
    }
    return v1;
}
