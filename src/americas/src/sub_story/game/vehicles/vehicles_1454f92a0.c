#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"

void sub_1454f92a0(struct s_1454f92a0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v4, v9;
    uint32_t v2, v5;
    void *v3, *v7, *v10;
    uint64_t v6;
    uint16_t v8;

    v1 = a1->f0x34_16;
    v2 = a2 + 1;
    v3 = a3 + ((uint64_t)((uint32_t)(int16_t)a2 >> 5) << 2);
    v4 = a1->f0x32_16;
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v5 = (int16_t)v2 > v4 ? v2 : (uint32_t)(uint16_t)v4;
    if (v1 > (int16_t)v5) {
        v6 = (int16_t)v5;
        v7 = (void *)(v6 * 112 + a1->f0x20_64 + 22);
        v8 = (uint16_t)v1 - v5;
        do {
            v9 = *(uint16_u *)v7;
            v10 = a3 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v10 = (*(uint32_u *)v10 & ~((uint32_t)1 << ((uint32_t)v6 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & -(int32_t)((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v9 >> 5) << 2)) >> ((uint32_t)(uint16_t)v9 & 0x1f)) & 1));
            v7 = v7 + 112;
            v6 = v6 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return;
}
