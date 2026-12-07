#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086a100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14086a150.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t class_14660f8f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14086a100_32 *v1;
    struct s_14086a150_0 *v2;
    uint64_t v3;

    v1 = (struct s_14086a100_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14086a150_0 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14086a150(v2, ((struct s_14086a150_1 *)(((char *)((void *)this)) + 20)));
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
