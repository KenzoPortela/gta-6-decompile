#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"

int8_t sub_1405d0940(void)
{
    uint32_t v1, v2, v3;

    if ((uint8_t)sub_1405d0970() != 0) {
        return 1;
    }
    if ((uint8_t)sub_1405d0990() == 0) {
        v1 = *(uint32_u *)&g_14a4a0418;
        v2 = *(uint32_u *)&g_14a4a041c;
        if (v1 >= v2) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&g_14a4a0408;
        }
        return v1 != v2 - v3;
    }
    return 1;
}

int8_t sub_1405d0970(void)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14926a998;
    v2 = *(uint32_u *)&g_14926a99c;
    if (v1 >= v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_14926a988;
    }
    return v1 != v2 - v3;
}

int8_t sub_1405d0990(void)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14a4a0400;
    v2 = *(uint32_u *)&g_14a4a0404;
    if (v1 >= v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_14a4a03f0;
    }
    return v1 != v2 - v3;
}
