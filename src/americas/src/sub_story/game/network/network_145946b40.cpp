#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946b40.h"
#include "americas/src/sub_story/game/physics/physics_14363dbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b7b0.h"

void sub_145946b40(uint64_t a1, struct class_14647eb10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647eb10 *)(a2))->ctor(); return;
}

struct class_14647eb10 *class_14647eb10::ctor()
{
    this->vt = ((struct class_14647eb10_vtbl *)((void *)&g_14647eb10));
    this->f0x8_64 = 0;
    return this;
}
