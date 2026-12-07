#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebd30.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b1fd0.h"

struct class_14654c8e0 *class_14654c8e0::deleting_dtor(uint32_t a2)
{
    sub_1459ebd60(this);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void sub_1459ebd60(struct class_14654c8e0 *a1)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)a1))->dtor(); return;
}
