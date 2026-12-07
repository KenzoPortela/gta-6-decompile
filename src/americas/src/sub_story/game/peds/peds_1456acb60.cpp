#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acb60.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14654cbf0 *class_14654cbf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654cbf0_vtbl *)((void *)&g_14654cbf0));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16, &g_14654cbf0);
    }
    return this;
}
