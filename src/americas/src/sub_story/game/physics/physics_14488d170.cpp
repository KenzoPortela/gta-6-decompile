#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488d170.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141788d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8d270.h"

void class_1466841e0::vf28()
{
    struct s_141a8d270_0 *v1;

    v1 = (struct s_141a8d270_0 *)this->f0x108_64;
    if (v1 != NULL) {
        sub_141a8d270(v1, 1, 1);
        this->f0x108_64 = 0;
    }
    return;
}
