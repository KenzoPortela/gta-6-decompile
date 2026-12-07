#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141011ac0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_141011b00.h"
#include "americas/src/sub_story/game/task/ai_141011c50.h"

struct s_1400535c0_34 *class_146395200::vf4(struct s_140050480_36 *a2, uint64_t a3, void *a4)
{
    struct s_141011b00_0 *v1;

    v1 = (struct s_141011b00_0 *)this->sub_141011c50(a2, ((char *)(a4)) + 4);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400535c0_34 *)(sub_141011b00(v1, a2, a3, a4)));
}
