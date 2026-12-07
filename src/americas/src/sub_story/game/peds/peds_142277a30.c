#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142277a30.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/system/system_140fa28f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142277a30(struct s_142277a30_0 *a1, uint32_t a2, int32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1, v10;
    uint64_t v2, v4;
    uint32_t v3, v7;
    struct s_142277a30_32 *v5;
    struct s_142277a30_33 *v6;
    struct s_142277a30_34 *v8;
    void *v9;

    v1 = a5;
    if (a2 == 0) {
        return 0;
    }
    v2 = sub_140c05930(a2);
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)a2 | 0x100000000;
    if (v3 != 0) {
        v5 = *(ptr_u *)(a1->f0x50_64 + ((v4 % v3) << 3));
        for (; v5 != NULL; v5 = v5->f0x10_64) {
            if (v4 == v5->f0x0_64) {
                v6 = (struct s_142277a30_33 *)v5->f0x8_64;
                if (v6 != NULL) goto L_b16;
                break;
            }
        }
    }
    sub_140004b40(&g_147455748);
    v7 = a1->f0x58_32;
    if (v7 != 0) {
        v8 = *(ptr_u *)(a1->f0x50_64 + ((v4 % v7) << 3));
        for (; v8 != NULL; v8 = v8->f0x10_64) {
            if (v4 != v8->f0x0_64) continue;
            v6 = (struct s_142277a30_33 *)v8->f0x8_64;
            if (v6 == NULL) break;
            sub_144d9dab0(&g_147455748);
            goto L_b16;
        }
    }
    v6 = (struct s_142277a30_33 *)sub_140fa28f0(a1, v2, v1);
    sub_144d9dab0(&g_147455748);
    if (v6 == NULL) {
        return 0;
    }
L_b16:
    v6->f0x10_8 = v6->f0x10_8 | 0x20;
    v9 = (void *)v6 + ((int64_t)a3 << 1);
    v10 = atomic_add16((uint64_t)v9, 1);
    if ((uint8_t)a4 == 0 || (v6->f0x10_8 & 0x10) != 0) {
        return (uint64_t)v6;
    }
    sub_1400f76b0(v6, 0, 0);
    return (uint64_t)v6;
}
