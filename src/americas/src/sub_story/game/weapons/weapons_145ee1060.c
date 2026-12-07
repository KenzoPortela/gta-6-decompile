#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee1060.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14364e250.h"

void sub_145ee1060(uint64_t a1, struct class_146483530 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146483530;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
