#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8af0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

int32_t class_14638d570::vf14()
{
    struct s_1455b8af0_32 *v1;

    v1 = (struct s_1455b8af0_32 *)this->f0x220_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return *(uint32_u *)(v1->f0x20_64 + 16);
}
