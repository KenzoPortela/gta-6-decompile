#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1449551b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"

struct s_1449551b0_0 *sub_1449551b0(struct s_1449551b0_0 *a1, struct s_14019f9a0_1 *a2)
{
    if (a1->f0x20_8 != 2) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 2;
        ((struct class_14669deb0 *)((struct class_14669deb0 *)a1))->ctor(a2);
    } else {
        sub_14019f9a0(((struct s_14019f9a0_0 *)(a1)), a2);
    }
    return a1;
}

struct class_14669deb0 *class_14669deb0::ctor(struct s_14019f9a0_0 *a2)
{
    this->vt = ((struct class_14669deb0_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_16 = a2->f0x18_16;
    this->vt = ((struct class_14669deb0_vtbl *)((void *)&g_14669deb0));
    return this;
}
