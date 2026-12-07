#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457f68e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

void sub_1457f68e0(struct s_1457f68e0_0 *a1, uint32_t a2)
{
    if (a1->f0x10_32 != a2) {
        ((struct class_14637af90 *)((struct class_14637af90 *)a1))->vf3(a2); return;
    }
    a1->f0x110_8 = 0;
    ((struct class_14637af90 *)((struct class_14637af90 *)a1))->vf3(a2); return;
}

void class_14637af90::vf3(uint32_t a2)
{
    if (this->f0x10_32 != a2) {
        return;
    }
    this->f0x10_32 = this->f0x18_32;
    this->f0xc_32 = 0;
    sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32))); return;
}
