#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void *sub_1412b2e90(struct s_1412b2e90_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7;
    struct s_1412b2e90_32 *v8;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 <= a2) {
        v2 = a2 + 9;
        if (v1 < v2 && a1->f0x0_32 < v2) {
            sub_145761eb0(a1, v2);
        }
        a1->f0x4_32 = v2;
        v3 = v1;
        do {
            v4 = v3 + 1;
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v3 << 3)) = 0;
            v3 = v4;
        } while (v2 != v3);
    }
    v5 = (uint64_t)(uint32_t)a2 << 3;
    v6 = a1->f0x8_64 + v5;
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        v8 = (struct s_1412b2e90_32 *)sub_144f97130(48);
        if (v8 != NULL) {
            v8->f0x0_64 = 0;
            v8->f0x8_32 = 0;
            *(v256_u *)((void *)v8 + 16) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v6 = v8;
        v7 = *(ptr_u *)(a1->f0x8_64 + v5);
    }
    return v7;
}
