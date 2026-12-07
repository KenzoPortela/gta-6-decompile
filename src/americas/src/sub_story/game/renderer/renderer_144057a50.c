#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144057a50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

int32_t sub_144057a50(uint32_t a1)
{
    uint32_t v1;
    struct s_144057a50_32 *v2;

    v1 = *(uint32_u *)&g_1499a3270;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1499a3268 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_144057a50_32 *)v2->f0xb0_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0xa0_8;
}
