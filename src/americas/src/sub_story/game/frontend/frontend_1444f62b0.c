#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f62b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444f62b0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint32_t local_34;

    v1 = (void *)a5;
    sub_144ec8b40();
    sub_14047e790(sub_14047e780(), &local_34, a1);
    v2 = local_34;
    *(uint32_u *)a3 = (v2 >> 8) & 0xff;
    *(uint32_u *)a2 = v2 & 0xff;
    *(uint32_u *)a4 = (v2 >> 16) & 0xff;
    *(uint32_u *)v1 = v2 >> 24;
    return;
}
