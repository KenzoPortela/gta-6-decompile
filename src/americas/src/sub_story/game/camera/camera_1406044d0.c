#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406044d0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"

int8_t sub_1406044d0(void)
{
    return sub_1406044e0();
}

int8_t sub_1406044e0(void)
{
    uint8_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_140229100() == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_147c742b8;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v1 = 1;
        } else {
            v3 = *(uint32_u *)&g_147c743c0;
            v1 = v3 != 0;
        }
    }
    return v1;
}
