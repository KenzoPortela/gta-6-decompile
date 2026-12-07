#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6ec40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/peds/peds_1458c0700.h"

void sub_145d6ec40(uint64_t a1, struct class_14647fbf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647fb50 *)((struct class_14647fb50 *)a2))->ctor_2();
        a2->vt = ((struct class_14647fbf0_vtbl *)((void *)&g_14647fbf0));
        *(v256_u *)(((char *)((void *)a2)) + 272) = v256(0, 0, 0, 0);
    }
    return;
}
