#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

void sub_1455b1a70(struct s_1455b1a70_0 *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    int16_t v4;

    v1 = a1->f0x9a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a2 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 18) * 5) << 4) + 72);
            v5 = a4 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
            v6 = v3 + 1;
            *(uint32_u *)v5 = (*(uint32_u *)v5 & ~((uint32_t)1 << ((uint32_t)v3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & -(int32_t)((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)(uint16_t)v4 & 0x1f)) & 1));
            v3 = v6;
        } while (v1 != v3);
    }
    return;
}
