#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb5850.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"

int8_t sub_142bb5850(void *a1, uint64_t a2, struct s_142bb5850_2 *a3)
{
    bool v1;

    v1 = !(a3->f0x10_f32 > 0.0f);
    if (!v1) {
        *(uint64_u *)*(uint64_u *)a1 = a2;
    }
    return v1;
}
