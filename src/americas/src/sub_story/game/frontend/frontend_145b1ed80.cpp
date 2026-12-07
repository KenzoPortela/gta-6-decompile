#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ed80.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/animation/animation_141d56af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f6b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b1ed80(void)
{
    sub_145b1ed90();
    return 1;
}

void sub_145b1ed90(void)
{
    struct class_1464011d0 *v1;

    v1 = (struct class_1464011d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    ((struct class_1464011d0 *)(v1))->ctor();
    v1->vt = ((struct class_1464011d0_vtbl *)((void *)&g_1464011d0));
    *(ptr_u *)&g_14abc3ad0 = v1;
    ((struct class_1464011d0 *)(v1))->sub_141d56af0(); return;
}

struct class_1464011d0 *class_1464011d0::ctor()
{
    this->vt = ((struct class_1464011d0_vtbl *)((void *)&g_1464011d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
