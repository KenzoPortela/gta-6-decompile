#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bc5e0.h"
#include "americas/src/sub_story/game/script/script_1427de290.h"
#include "americas/src/sub_story/game/script/script_142893900.h"

void sub_1428bc5e0(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)&g_14692cf14 = a1;
    *(uint8_t *)&g_1478ccae8 = (uint8_t)sub_142896d50(a1);
    *(uint32_u *)&g_1478ccae4 = a2;
    *(uint32_u *)&g_1478ccae0 = (uint32_t)(a1 != 15) + 1;
    return;
}
