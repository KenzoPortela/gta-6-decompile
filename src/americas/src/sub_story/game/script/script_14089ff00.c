#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a030.h"
#include "americas/src/sub_story/game/peds/peds_145406e70.h"

int8_t sub_14089ff00(void)
{
    sub_14089ff10();
    return 1;
}

void sub_14089ff10(void)
{
    sub_14089ff30();
    *(uint32_u *)&g_149f160e4 = 0;
    sub_14089ff50(); return;
}

void sub_14089ff30(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149f36160;
    *(uint8_t *)&g_14875c029 = 0;
    sub_14266a030(v1); return;
}

void sub_14089ff50(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147c260e0 == 1 && *(uint8_t *)&g_147c261d5 == 1), 0)) {
        sub_145406e70(&g_147c260e0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147c262b0 == 1 && *(uint8_t *)&g_147c263a5 == 1), 0)) {
        sub_145406e70(&g_147c262b0, 1); return;
    }
    return;
}
