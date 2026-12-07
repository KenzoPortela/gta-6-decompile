#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145802530.h"
#include "americas/src/sub_story/game/frontend/frontend_145802560.h"

uint64_t sub_145802530(uint64_t a1, uint64_t a2)
{
    uint64_t r8;
    void *v1;

    v1 = (void *)sub_145802560();
    return VCALL(v1, 0)(v1, a2, r8);
}
