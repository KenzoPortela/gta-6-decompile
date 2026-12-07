#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ca040.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/animation/animation_141818250.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void *sub_1458ca040(struct s_1458ca040_0 *a1)
{
    void *v1, *v3;
    struct s_144d9f880_0 *v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 2)(v1);
    if ((uint8_t)sub_144d9f880(v2, *(uint64_u *)&g_146de7d80) == 0) {
        v3 = (void *)(a1->f0x8_64 + 16);
    } else {
        v3 = (void *)a1->f0x28_64;
    }
    return v3;
}
