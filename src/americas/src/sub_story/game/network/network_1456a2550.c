#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"
#include "americas/src/sub_story/game/peds/peds_140005c50.h"

void sub_1456a2550(uint8_t a1)
{
    uint64_t local_8;

    local_8 = *(uint32_u *)(g_146204010 + ((uint64_t)a1 << 2));
    sub_140005c50(0xb96bc1f6, 0, &local_8, 0);
    return;
}
