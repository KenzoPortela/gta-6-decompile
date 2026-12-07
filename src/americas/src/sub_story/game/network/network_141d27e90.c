#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d27e90.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"

void *sub_141d27e90(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t local_c;

    local_c = a1;
    v1 = (void *)sub_14043a8d0(&local_c);
    *(uint32_u *)v1 = a2;
    return v1;
}
