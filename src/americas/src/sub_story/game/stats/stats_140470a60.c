#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"

int8_t sub_140470a60(void)
{
    if ((uint8_t)sub_140470ab0() == 0) {
        if ((uint8_t)sub_140470aa0() == 0) {
            if ((uint8_t)sub_140470ad0() == 0) {
                return sub_140470a90();
            }
        }
    }
    return 1;
}

int8_t sub_140470a90(void)
{
    return *(uint32_u *)&g_1478b4a90 != 0;
}

int8_t sub_140470aa0(void)
{
    return *(uint32_u *)&g_1478b4868 - 1 < 2;
}

int8_t sub_140470ab0(void)
{
    if (*(uint8_t *)&g_1478b28b0 != 0) {
        return 1;
    }
    return *(uint32_u *)&g_1478b2910 != 0;
}

int8_t sub_140470ad0(void)
{
    if (*(uint8_t *)&g_1478b2930 != 0) {
        return 1;
    }
    return *(uint32_u *)&g_1478b2998 != 0;
}
