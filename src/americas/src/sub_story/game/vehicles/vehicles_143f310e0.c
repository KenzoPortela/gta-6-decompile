#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f310e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140637f70.h"

int8_t sub_143f310e0(void *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_143f310e0_32 *v2;
    uint64_t v3;

    if (((uint32_t)a2 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(((uint32_t)a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            v3 = v2->f0x300_64;
            if (v3 != 0) {
                VCALL(a1, 2)(a1, a2, v3 + v1 * v2->f0x308_64, v2);
                return 1;
            }
        }
    }
    return 0;
}
