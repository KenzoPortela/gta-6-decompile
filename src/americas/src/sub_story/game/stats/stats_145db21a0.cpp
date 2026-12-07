#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db21a0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"

struct class_14654bc50 *class_14654bc50::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 23, 0, 0);
    this->vt = ((struct class_14654bc50_vtbl *)((void *)&g_14654bc50));
    this->f0x2138_64 = (uint64_t)"pH";
    this->f0x2778_64 = 0;
    return this;
}
