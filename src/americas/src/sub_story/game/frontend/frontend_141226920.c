#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_141226920(struct s_141226920_0 *a1)
{
    struct s_1406b8d70_0 *v1;
    struct s_141226920_32 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_141226920_32 *)sub_1406b8d70(v1);
            if (v2->f0x2e_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
