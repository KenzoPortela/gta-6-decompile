#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e32c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/network/network_145812900.h"

void sub_143e32c20(uint64_t a1, struct class_14655b9a0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14655b9a0_vtbl *)((void *)&g_14655b9a0));
        ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)a2 + 16)))->ctor();
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)a2 + 1104)))->ctor(); return;
    }
    return;
}
