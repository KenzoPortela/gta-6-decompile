#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f65a90.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"

void sub_142f65a90(uint32_t a1)
{
    struct class_1463a0480 *v1;
    struct class_1463a0480 *v2;

    v1 = *(ptr_u *)&g_149dc62b8;
    if (v1 != NULL) {
        v1->vt->vf17(v1, a1);
    }
    if (a1 == 1) {
        v2 = *(ptr_u *)&g_149dc62b8;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_149dc62b8 = 0;
    }
    return;
}
