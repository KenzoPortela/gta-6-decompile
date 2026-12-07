#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"

int32_t sub_1404dfa80(struct s_1404dfa80_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x10_32 & 0xffffffef) | ((uint32_t)a2 << 4);
    a1->f0x10_32 = v1;
    return v1;
}
