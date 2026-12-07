#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca3640.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"

uint64_t sub_140ca3640(uint64_t a1, struct s_140ca3640_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140ca3740)(v2 + 8, local_10, (uint8_t)v1);
}
