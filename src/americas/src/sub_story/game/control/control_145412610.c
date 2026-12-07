#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145412610.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

int32_t sub_145412610(struct s_145412610_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    return ((f32_to_i32_trunc(a1->f0x14_f32) * a2 + a3) * f32_to_i32_trunc(a1->f0x18_f32) + a4) * f32_to_i32_trunc(a1->f0x1c_f32) + a5;
}
