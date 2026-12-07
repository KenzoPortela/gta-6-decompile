#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e32bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145812900.h"

struct class_14655b9a0 *sub_143e32bd0(void)
{
    struct class_14655b9a0 *v1;

    v1 = (struct class_14655b9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1784, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14655b9a0_vtbl *)((void *)&g_14655b9a0));
        ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)v1 + 16)))->ctor();
        ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)v1 + 1104)))->ctor();
    }
    return v1;
}
