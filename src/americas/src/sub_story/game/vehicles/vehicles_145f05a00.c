#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f05a00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

int8_t sub_145f05a00(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14073cd30(a3, &local_28[8]);
    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&local_28[8];
    v2 = a1;
    v3 = (uint32_t)a2 << 4;
    while (*(uint64_u *)v2 != (uint64_t)a3 || *(uint64_u *)(v2 + 8) != v1) {
        if (v3 == 16) {
            return 0;
        }
        v2 = v2 + 16;
        v3 = v3 - 16;
    }
    return !((((uint64_t)v2 - (uint64_t)a1) >> 35) & 1);
}
