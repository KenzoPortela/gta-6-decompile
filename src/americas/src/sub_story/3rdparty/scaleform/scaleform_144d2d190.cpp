#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2d190.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2c880.h"

struct class_14672f150 *class_14672f150::ctor_2(struct class_14663e220 *a2, uint8_t a3)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672f150_vtbl *)((void *)&g_14672f150));
    this->f0x40_8 = a3;
    this->f0x48_64 = (uint64_t)&g_14abcaa20;
    return this;
}
