#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426c53b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b95d0.h"

struct class_146298390 *class_146298390::vf140()
{
    struct s_1426c53b0_16 *v1;

    v1 = (struct s_1426c53b0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146298390 *)((struct class_146298390 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x140_64 = this->f0x140_64;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
    }
    return v1;
}
