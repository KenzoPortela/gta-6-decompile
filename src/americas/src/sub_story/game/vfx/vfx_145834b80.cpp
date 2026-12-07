#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145834b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aefcb0.h"

uint64_t sub_145834b80(void *a1, uint64_t a2, uint32_t a3, struct class_146378490 *a4)
{
    struct s_145834b80_32 *v1;

    if ((a3 & 0x3e0000) == 0x60000) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 74) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1184) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146378490 *)sub_141aef6f0();
        ((struct class_146378490 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab248));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 74) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}
