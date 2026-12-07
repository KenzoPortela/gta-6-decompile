#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140333c10.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

int8_t sub_140333c10(void)
{
    return sub_140333c20();
}

int8_t sub_140333c20(void)
{
    if ((uint8_t)sub_140333c60() == 0) {
        if ((uint8_t)sub_140333c80() == 0) {
            return sub_140333c50();
        }
    }
    return 1;
}

int8_t sub_140333c50(void)
{
    return sub_140333c70();
}

int8_t sub_140333c60(void)
{
    return *(uint8_t *)&g_149162c18;
}

int8_t sub_140333c70(void)
{
    return *(uint32_u *)&g_149162d28 != 0;
}

int8_t sub_140333c80(void)
{
    return *(uint32_u *)&g_149160818 != 0;
}
