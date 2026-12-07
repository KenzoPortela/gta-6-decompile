#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c885e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"

void *sub_142c885e0(struct s_142c885e0_0 *a1, struct s_142c885e0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint32_t local_1c;

    v1 = a2->f0x14_32;
    v2 = (void *)sub_1400ff260(a1->f0x38_64, a1->f0x40_16, v1);
    if (v2 == NULL) {
        sub_142c66ff0(a1->f0xe0_64, a1->f0xe8_16, &local_1c, v1, a3, 0);
        return sub_1400ff260(a1->f0x38_64, a1->f0x40_16, local_1c);
    }
    return v2;
}
