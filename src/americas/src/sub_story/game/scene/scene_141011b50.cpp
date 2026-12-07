#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141011b50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_141011b00.h"
#include "americas/src/sub_story/game/scene/scene_141011b90.h"

struct s_1400535c0_34 *class_146395230::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141011b00_0 *v1;

    v1 = (struct s_141011b00_0 *)sub_141011b90(this->f0x18_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400535c0_34 *)(sub_141011b00(v1, ((void *)(a2)), a3, ((void *)(a4)))));
}
