#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8ac0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_145cc72f0.h"

struct class_146211d70 *class_146211d70::vf1()
{
    struct class_146211d70 *v1;
    uint32_t local_c;

    v1 = (struct class_146211d70 *)sub_140871a00();
    if (v1 != NULL) {
        local_c = this->f0xa0_32;
        ((struct class_146211d70 *)(v1))->ctor(&local_c, ((struct s_145cc72f0_2 *)(((char *)((void *)this)) + 168)));
    }
    return v1;
}
