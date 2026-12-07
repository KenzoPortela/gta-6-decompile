#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258b010.h"

int32_t sub_14258b010(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14764a9fc;
    if (v1 == 0) {
        *(uint8_t *)&g_14764a9fc = 1;
        return 1;
    }
    return ((uint32_t)v1 - 1) | 1;
}
