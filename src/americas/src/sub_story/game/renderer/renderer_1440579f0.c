#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440579f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void *sub_1440579f0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1440579f0_32 *v3;

    v1 = *(uint32_u *)&g_1499a3270;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1499a3268 + ((uint64_t)(a1 % v1) << 3));
        if (v3 == NULL) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 32);
        }
        while (v3->f0x0_32 != a1) {
            v3 = (struct s_1440579f0_32 *)v3->f0xb0_64;
            if (v3 == NULL) {
                v2 = 0;
                return (void *)(v2 == 0 ? v2 : v2 + 32);
            }
        }
        v2 = (uint64_t)v3 + 16;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 32);
}
