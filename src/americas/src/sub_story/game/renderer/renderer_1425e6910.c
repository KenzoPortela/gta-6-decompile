#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6910.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"

void sub_1425e6910(void *a1)
{
    uint32_t v1, v2;
    struct s_1425e6910_32 *v3;

    v1 = *(uint32_u *)&g_147658368;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = *(ptr_u *)(*(uint64_u *)&g_147658360 + ((uint64_t)(v2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x8_64) {
            if (v2 == v3->f0x0_32) {
                return;
            }
        }
    }
    *(uint8_t *)(sub_1400fb5b0(&g_147658360, a1) + 4) = 1;
    return;
}
