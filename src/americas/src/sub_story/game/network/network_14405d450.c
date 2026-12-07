#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14405d450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_14405d450(struct s_14405d450_0 *a1)
{
    if ((a1->f0x0_8 & 2) != 0) {
        return *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1_16 << 1) + 3);
    }
    return 0;
}
