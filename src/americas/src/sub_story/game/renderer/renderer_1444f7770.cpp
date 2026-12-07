#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444f7770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"

void sub_1444f7770(struct s_1444f7770_0 *a1)
{
    uint32_t v1, v2, v3, v4, v11;
    struct s_1444f7770_34 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v16;
    bool v10;
    void *v13, *v14;
    struct s_1444f7770_32 *v17;
    struct s_1444f7770_33 *v18;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    if ((v1 | v2 | v3) == 0 && a1->f0xc_32 == 0) {
        v4 = *(uint32_u *)&g_146dc49b4;
        if (v4 > 127 || *(uint8_t *)(g_149e1dae0 + v4) != 1) {
            return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_1463bd010 *)((struct class_1463bd010 *)v14))->ctor();
                sub_145b6aff0(((struct s_145b6b010_0 *)(g_149e1db60 + (int64_t)*(int32_u *)&g_146dc49b4 * 216)), v14, 260); return;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    if (*(uint32_u *)&g_146dc49b4 != -1) {
        return;
    }
    v15 = ((uint64_t)a1->f0xc_32 << 32) | v3;
    v16 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_18 = v16;
    *(uint64_u *)&local_18[8] = v15;
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_1444f7770_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    if (v17 != NULL) {
        v18 = (struct s_1444f7770_33 *)sub_144f99170(v17->f0x9c_32);
        if (v18 != NULL) {
            if ((int32_t)v18->f0x18a8_32 >= 0) {
                sub_1450703d0(((struct s_14011c7b0_0 *)(v18)), ((char *)((void *)v18)) + 6312, 0); return;
            }
        }
    }
    return;
}
