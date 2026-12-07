#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

void *sub_141d962a0(uint32_t a1, uint64_t a2, struct s_140cc26b0_3 *a3, struct s_141d962a0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_8;

    v1 = a4->f0xd_8;
    v2 = a5;
    local_8 = a2;
    return (void *)sub_140cc2520(a1, &local_8, a3, a4, v2, 1, 0, ((v1 & 0x10) << 3) | a6 | 0x48, 0, 0);
}
