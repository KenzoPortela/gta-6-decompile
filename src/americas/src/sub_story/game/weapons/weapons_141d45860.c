#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_141d45860(void *a1, struct s_141d45860_1 *a2)
{
    struct s_1406b8d70_0 *v1;

    *(uint32_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_1406b8d70_0 *)sub_144fab120(a2->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)a1 = *(uint32_u *)(sub_1406b8d70(v1) + 624);
        }
    }
    return;
}
