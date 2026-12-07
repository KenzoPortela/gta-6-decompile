#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d120.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

void sub_145a4d120(void)
{
    sub_145a4d130(); return;
}

void sub_145a4d130(void)
{
    void *v1;

    if (*(uint64_u *)&g_1492defb8 == 0) {
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
        if (v1 != NULL) {
            sub_14573bc70(v1);
        }
        *(ptr_u *)&g_1492defb8 = v1;
    }
    return;
}
