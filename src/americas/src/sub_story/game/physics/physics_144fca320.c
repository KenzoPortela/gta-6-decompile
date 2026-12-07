#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fca320.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_144fca320(uint32_t a1, uint16_t a2)
{
    uint16_t v1;
    struct s_144fca320_32 *v2;
    void *v3;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 51) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            v3 = (void *)v2->f0x330_64;
            if (v3 != NULL) {
                return *(uint64_u *)(v3 + v1 * v2->f0x338_64 + ((uint64_t)a2 << 3) + 4200);
            }
        }
    }
    return 0;
}
