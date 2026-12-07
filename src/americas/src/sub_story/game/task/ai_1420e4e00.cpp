#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e4e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

uint64_t class_146610b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e4e00_32 *v1;
    void *v2;

    v1 = (struct s_1420e4e00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (this->f0x14_32 != 0) {
            v2 = (void *)sub_145009180(v1->f0x9c_32);
            if (v2 != NULL) {
                return VCALL(v2, 13)(v2, ((char *)((void *)this)) + 20, this->f0x18_8);
            }
        }
    }
    return 0;
}
