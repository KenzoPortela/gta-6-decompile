#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143096450.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143096450(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(488, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        sub_14168bb20(v1 + 8);
    }
    return v1;
}
