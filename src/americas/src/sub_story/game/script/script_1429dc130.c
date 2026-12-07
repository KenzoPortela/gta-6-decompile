#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dc130.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"

int8_t sub_1429dc130(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_14068b2e0(a1);
    if ((uint8_t)v1 != 0) {
        return sub_1429dc1a0(&g_147bc4720, (uint8_t)a1);
    }
    v2 = *(uint32_u *)&g_147bc477c;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_147bc4780;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            v1 = sub_1429dc1a0(v6, (uint8_t)a1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}

int8_t sub_1429dc1a0(void *a1, uint8_t a2)
{
    *(uint8_t *)(a1 + 57) = 2;
    *(uint8_t *)(a1 + 58) = a2 != 8 ? (uint32_t)a2 : 4;
    return a2;
}
