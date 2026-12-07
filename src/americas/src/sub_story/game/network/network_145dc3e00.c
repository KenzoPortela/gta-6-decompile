#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145802560.h"

uint64_t sub_145dc3e00(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_145802560();
    return VCALL(v1, 2)(v1, a2);
}
