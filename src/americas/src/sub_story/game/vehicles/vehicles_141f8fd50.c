#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

uint64_t sub_141f8fd50(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147659a50;
    *(uint32_u *)a1 = v1;
    return ((uint64_t (*)(FD_ANYARGS))sub_1408490d0)(&g_147659a50, (uint8_t)v1);
}
