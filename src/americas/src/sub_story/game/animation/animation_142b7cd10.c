#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7cd10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_142b7cd10(struct s_142b7cd10_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    if ((int32_t)a2 <= 31 && *(uint32_u *)a1->f0x0_64 == a3 && (*(uint32_u *)(a1->f0x8_64 + ((uint64_t)(a2 >> 5) << 2) + 32) >> (a2 & 0x1f)) & 1) {
        *(uint64_u *)a1->f0x10_64 = a4;
    }
    return *(uint64_u *)a1->f0x10_64 == 0;
}
