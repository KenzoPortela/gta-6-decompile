#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145922780.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141d62640.h"
#include "americas/src/sub_story/game/physics/physics_1457a35a0.h"
#include "americas/src/sub_story/game/task/ai_145922820.h"
#include "americas/src/sub_story/game/task/ai_145922840.h"
#include "americas/src/sub_story/game/task/ai_145922870.h"
#include "americas/src/sub_story/game/task/ai_145922890.h"

void sub_145922780(uint64_t a1, struct class_1466476d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466476d0 *)(a2))->ctor(); return;
}

struct class_1466476d0 *class_1466476d0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466476d0_vtbl *)((void *)&g_1466476d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_64 = 0x40a000003f333333;
    this->f0x24_32 = 0x3f800000;
    sub_145922840(((struct s_140e002e0_0 *)(((char *)((void *)this)) + 48)));
    sub_145922870(((struct s_14276f660_0 *)(((char *)((void *)this)) + 96)));
    sub_145922890(((struct s_14276f660_0 *)(((char *)((void *)this)) + 112)));
    sub_145922820(((struct s_14276f660_0 *)(((char *)((void *)this)) + 128)));
    sub_145922820(((struct s_14276f660_0 *)(((char *)((void *)this)) + 144)));
    sub_145922820(((struct s_14276f660_0 *)(((char *)((void *)this)) + 160)));
    this->f0xb0_8 = 0;
    return this;
}
