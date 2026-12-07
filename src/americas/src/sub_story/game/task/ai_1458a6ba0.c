#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458a6ba0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"

void sub_1458a6ba0(uint32_t a1)
{
    struct s_1458a6ba0_32 *v1;

    v1 = (struct s_1458a6ba0_32 *)sub_1409e6030(a1);
    if (v1 != NULL) {
        v1->f0xba0_64 = 0;
        *(v256_u *)((void *)v1 + 2944) = v256(0, 0, 0, 0);
        v1->f0xba8_8 = v1->f0xba8_8 & 0xfe;
    }
    return;
}
