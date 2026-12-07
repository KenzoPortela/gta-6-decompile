#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd2f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1420107a0.h"

uint64_t class_1463e2f10::vf11(uint32_t a2)
{
    struct s_1455bd2f0_32 *v1;

    v1 = (struct s_1455bd2f0_32 *)this->f0x10_64;
    return v1->f0x34_32 > a2 ? ((uint64_t)a2 << 4) + v1->f0x38_64 : 0;
}
