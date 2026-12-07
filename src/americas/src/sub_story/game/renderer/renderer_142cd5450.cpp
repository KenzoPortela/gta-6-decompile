#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd5450.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd53f0.h"

struct s_1414d7350_0 *class_1463600b0::vf19(struct s_142cd5450_1 *a2)
{
    struct s_142cd5450_16 *v1;

    v1 = (struct s_142cd5450_16 *)a2->f0x108_64;
    v1->f0x12d8_64 = ((uint32_t)this->f0x8_8 << 21) | (v1->f0x12d8_64 & 0xffffffffffdfffff);
    return v1;
}
