#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ee00.h"
#include "americas/src/sub_story/game/frontend/frontend_14104ea70.h"
#include "americas/src/sub_story/game/animation/animation_141d56be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f6c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b1ee00(void)
{
    sub_145b1ee10();
    return 1;
}

void sub_145b1ee10(void)
{
    struct class_1464011d8 *v1;

    v1 = (struct class_1464011d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    ((struct class_1464011d8 *)(v1))->ctor();
    v1->vt = ((struct class_1464011d8_vtbl *)((void *)&g_1464011d8));
    *(ptr_u *)&g_14abc3b70 = v1;
    ((struct class_1464011d8 *)(v1))->sub_141d56be0(); return;
}

struct class_1464011d8 *class_1464011d8::ctor()
{
    this->vt = ((struct class_1464011d8_vtbl *)((void *)&g_1464011d8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
