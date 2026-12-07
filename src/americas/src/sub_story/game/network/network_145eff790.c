#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff790.h"

uint64_t sub_145eff790(uint32_t a1)
{
    if (a1 > 4) {
        return 0;
    }
    return *(uint64_u *)(g_14655e108 + ((uint64_t)a1 << 3));
}
