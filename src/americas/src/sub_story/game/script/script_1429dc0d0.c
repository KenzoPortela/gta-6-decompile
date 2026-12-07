#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dc0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"

int8_t sub_1429dc0d0(uint32_t a1)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    uint8_t v3;
    void *v4;
    struct s_1429dc0d0_32 *v7;

    v1 = sub_14068b2e0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = *(uint32_u *)&g_147bc477c;
        v3 = 1;
        if (v2 == 0) {
            return v3;
        }
        v4 = *(ptr_u *)&g_147bc4780;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL && v7->f0x39_8 != 4) {
                return 0;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v3 = *(uint8_t *)&g_147bc4759 == 4;
    }
    return v3;
}
