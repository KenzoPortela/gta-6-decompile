#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7a60.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7a00.h"

struct s_1414d7350_0 *class_14635ef80::vf19(struct s_142cd7a60_1 *a2)
{
    struct s_142cd7a60_16 *v1;

    v1 = (struct s_142cd7a60_16 *)a2->f0x108_64;
    v1->f0x12d8_64 = ((uint32_t)this->f0x8_8 << 23) | (v1->f0x12d8_64 & 0xffffffffff7fffff);
    return v1;
}
