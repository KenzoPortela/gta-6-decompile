#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd930.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"

int8_t class_146649030__vf4(void)
{
    if (*(uint8_t *)&g_149e38450 == 0) {
        return sub_1405cd940();
    }
    return 1;
}

int8_t sub_1405cd940(void)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144fd3960() + 232) & 0x40) >> 6;
    return v1;
}
