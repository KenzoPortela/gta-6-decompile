#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dc070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"

int8_t sub_1429dc070(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    struct s_1429dc070_32 *v6;

    v1 = sub_14068b2e0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = *(uint32_u *)&g_147bc477c;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_147bc4780;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 != NULL && v6->f0x39_8 == 2) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return 0;
            }
        }
        return 1;
    }
    return *(uint8_t *)&g_147bc4759 == 2;
}
