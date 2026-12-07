#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beff70.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"

void *sub_145beff70(uint32_t a1, uint64_t a2, struct class_1461e0498 *a3, struct s_145beff70_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_8;

    v1 = a4->f0xd_8;
    v2 = a5;
    local_8 = a2;
    return (void *)sub_141647940(a1, &local_8, a3, a4, v2, 0, ((v1 & 0x10) << 3) | a6 | 8, 0);
}
