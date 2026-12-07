#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"

uint64_t class_1463c1178::vf1()
{
    struct s_14159c6c0_32 *v1;

    v1 = (struct s_14159c6c0_32 *)this->f0x20_64;
    return ((uint64_t)(sub_14159c6e0(v1->f0x1b0_32, ((struct s_1400016d0_33 *)(v1->f0x1b8_64)))));
}

struct s_14159c6e0_16 *sub_14159c6e0(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_14159c6e0_16 *v1;

    v1 = (struct s_14159c6e0_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_16 = v1->f0x8_16 & 0xf800;
    }
    return v1;
}
