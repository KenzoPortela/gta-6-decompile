#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb6b60.h"
#include "americas/src/sub_story/game/physics/physics_142bb6b50.h"

void sub_142bb6b60(void *a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)a1;
    sub_142bb6b50(a1); return;
}
