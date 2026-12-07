#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14364d4b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_14647cb90::vf6(struct s_1400704c0_1 *a2)
{
    uint64_t rax;
    struct class_146600350 *v1;

    v1 = (struct class_146600350 *)this->f0x48_64;
    if (v1 != NULL) {
        rax = sub_14519fae0(v1, a2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
