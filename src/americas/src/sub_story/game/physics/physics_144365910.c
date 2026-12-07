#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144365910.h"
#include "americas/src/sub_story/game/physics/physics_1443657e0.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"

void sub_144365910(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_1443657e0(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_14489d1f0(v1, a2); return;
}
