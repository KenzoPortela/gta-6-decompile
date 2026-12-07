#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eead0.h"
#include "americas/src/sub_story/game/peds/peds_1446180e0.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb10.h"

void sub_1458eead0(uint64_t a1, struct class_1466414f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466414f0 *)(a2))->ctor(); return;
}

struct class_1466414f0 *class_1466414f0::ctor()
{
    ((struct class_1466414d0 *)((struct class_1466414d0 *)this))->ctor();
    this->vt = ((struct class_1466414f0_vtbl *)((void *)&g_1466414f0));
    this->f0x10_32 = 7;
    this->f0x18_64 = 0;
    return this;
}
