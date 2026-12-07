#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/system/system_140b0af50.h"

uint64_t sub_140c89350(void)
{
    struct class_14669fa10 *v1;

    if (*(uint64_u *)&g_149fedd68 != 0) {
        return sub_140c893d0();
    }
    v1 = (struct class_14669fa10 *)sub_1407f2880(160);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669fae0;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 127;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
        v1->f0x2c_32 = 1000;
        v1->vt = (void *)&g_14669fa10;
        v1->f0x30_64 = 0;
    }
    return (uint64_t)v1;
}

struct class_1463d2150 *sub_140c893d0(void)
{
    struct class_1463d2150 *v1;

    v1 = (struct class_1463d2150 *)sub_1407f2880(160);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669fae0;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 127;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
        v1->f0x2c_32 = 1000;
        v1->f0x30_64 = 0;
        v1->vt = (void *)&g_1463d2150;
    }
    return v1;
}
