#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ec00.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56820.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f6800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b1ec00(void)
{
    sub_145b1ec10();
    return 1;
}

void sub_145b1ec10(void)
{
    struct class_146400e40 *v1;

    v1 = (struct class_146400e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    ((struct class_146400e40 *)(v1))->ctor();
    v1->vt = ((struct class_146400e40_vtbl *)((void *)&g_146400e40));
    *(ptr_u *)&g_14abbe948 = v1;
    ((struct class_146400e40 *)(v1))->sub_141d56820(); return;
}

struct class_146400e40 *class_146400e40::ctor()
{
    this->vt = ((struct class_146400e40_vtbl *)((void *)&g_146400e40));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
