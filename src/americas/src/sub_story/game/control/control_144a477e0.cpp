#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a477e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void class_1466ca950::vf126()
{
    struct s_144a477e0_32 *v1;
    struct s_1406b8d70_0 *v2;

    if (this->f0x6a0_64 == 0) {
        v1 = (struct s_144a477e0_32 *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
            if (v2 != NULL) {
                this->f0x6a0_64 = ((uint64_t)(sub_1406b8d70(v2)));
            }
        }
    }
    return;
}
