#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db2020.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"

struct class_14654c8e0 *class_14654c8e0::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 23, 0, 0);
    this->vt = ((struct class_14654c8e0_vtbl *)((void *)&g_14654c8e0));
    this->f0x2138_64 = (uint64_t)"pH";
    this->f0x2778_64 = 0;
    this->f0x2780_32 = 0;
    return this;
}
