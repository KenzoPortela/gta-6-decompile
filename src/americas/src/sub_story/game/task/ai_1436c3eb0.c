#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c3eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t sub_1436c3eb0(void *a1)
{
    struct s_1436c3eb0_32 *v1;
    void *v2;

    v1 = (struct s_1436c3eb0_32 *)VCALL(a1, 96)(a1);
    if (v1 != NULL) {
        v1 = (struct s_1436c3eb0_32 *)sub_144f3aef0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1 + 16;
            sub_145478af0(v2, 247, *(uint32_u *)&g_14abbef40);
            return sub_145478af0(v2, 246, 0);
        }
    }
    return (uint64_t)v1;
}
