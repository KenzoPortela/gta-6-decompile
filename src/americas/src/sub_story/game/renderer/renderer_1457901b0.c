#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14188bf70.h"

void sub_1457901b0(struct s_14188bf70_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14188c390(a1);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 1232) = *(uint128_t *)a2;
    }
    sub_14188bf70(a1); return;
}
