#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4e680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

void sub_144a4e680(struct s_144a4e680_0 *a1, struct class_1463425e0 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11;
    struct s_144a4e680_32 *v2;
    void *v6, *v7, *v8;
    struct s_144a4e680_33 *v10;

    v1 = a1->f0x278_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab56668;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + v3 * v2->f0x8_32;
                v8 = *(ptr_u *)v7;
                VTCALL(v8, 0)(v7, 1, v8, v6);
            }
        }
    }
    if (a2 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14ab56668;
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x278_32 = v9;
    return;
}
