#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142093b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"

int32_t sub_142093b70(struct s_142093b70_0 *a1)
{
    uint64_t v1;

    v1 = sub_14522b240((void *)a1 + 4288, 0, 0.0f);
    return (uint8_t)v1 != 0 ? 0 : *(uint32_u *)&g_14abbef40 - a1->f0x10f8_32;
}
