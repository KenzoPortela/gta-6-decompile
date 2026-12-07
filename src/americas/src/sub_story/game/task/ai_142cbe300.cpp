#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbe300.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/task/ai_142cbe2a0.h"

struct s_1414d7350_0 *class_146368e30::vf19(struct s_142cbe300_1 *a2)
{
    struct s_142cbe300_16 *v1;

    v1 = (struct s_142cbe300_16 *)a2->f0x108_64;
    if (v1 != NULL) {
        v1->f0x12d8_64 = ((uint64_t)this->f0x8_8 << 34) | (v1->f0x12d8_64 & 0xfffffffbffffffff);
    }
    return v1;
}
