#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae4190.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"

void sub_142ae4190(uint64_t a1, void *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 0;
    v1 = ((char *)(a2)) + 16;
    ((struct class_1463245e0 *)((struct class_1463245e0 *)v1))->ctor(); return;
}
