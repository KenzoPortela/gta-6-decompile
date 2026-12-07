#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/network/network_1414996b0.h"

struct class_14654bdc0 *class_14654bdc0::ctor(uint64_t a2, void *a3, uint32_t a4)
{
    ((struct class_146547300 *)((struct class_146547300 *)this))->ctor(a2, 0, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_14654bdc0_vtbl *)((void *)&g_14654bdc0));
    this->f0x2138_64 = (uint64_t)"pH";
    ((struct class_14654bd40 *)((struct class_14654bd40 *)((uint64_t)this + 8512)))->ctor();
    this->f0x2768_32 = 0xffffffff;
    this->f0x2770_64 = 0;
    return this;
}
