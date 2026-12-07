#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a36560.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14654ca10 *class_14654ca10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14654ca10::dtor()
{
    this->vt = ((struct class_14654ca10_vtbl *)((void *)&g_14654ca10));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}
