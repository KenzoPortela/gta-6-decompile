#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca540.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

void *sub_1457ca540(uint32_t a1)
{
    uint16_t v1;
    struct s_1457ca540_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 36) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x248_64 + v2->f0x240_64);
        }
    }
    return NULL;
}
