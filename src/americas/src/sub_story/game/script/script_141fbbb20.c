#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fbbb20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140e441d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141fbbb20(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_147bc4c00);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_147bc4bf4 != 0);
    sub_144d9dab0(&g_147bc4c00);
    return v1;
}
