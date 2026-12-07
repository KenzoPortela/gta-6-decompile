#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea5c0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"

void sub_1432ea5c0(void *a1, struct class_1463e2020 *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432ea5e0(a1) + 16);
    return;
}

void *sub_1432ea5e0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc30c7ed0)   != 0 ? a1 : NULL;
}
