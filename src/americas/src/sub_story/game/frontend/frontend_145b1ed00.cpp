#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ed00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"
#include "americas/src/sub_story/game/animation/animation_141d56a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f6a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b1ed00(void)
{
    sub_145b1ed10();
    return 1;
}

void sub_145b1ed10(void)
{
    struct class_146400f50 *v1;

    v1 = (struct class_146400f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    ((struct class_146400f50 *)(v1))->ctor();
    v1->vt = ((struct class_146400f50_vtbl *)((void *)&g_146400f50));
    *(ptr_u *)&g_14abbe958 = v1;
    ((struct class_146400f50 *)(v1))->sub_141d56a00(); return;
}

struct class_146400f50 *class_146400f50::ctor()
{
    this->vt = ((struct class_146400f50_vtbl *)((void *)&g_146400f50));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
