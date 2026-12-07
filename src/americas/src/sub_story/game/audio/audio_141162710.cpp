#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141162710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_1411628f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141162710(struct s_141162710_0 *a1)
{
    struct s_141162710_32 *v1, *v8;
    uint32_t v2, v4, v5, v10, v14, v15, v16, v18, v20;
    struct s_141162710_34 *v3;
    void *v6, *v7;
    struct s_1403c9020_0 *v9;
    uint64_t v11, v17, v19, v21;
    struct s_1450cb0e0_0 *v12;
    struct s_141162710_33 *v13;
    bool v22;

    v1 = (struct s_141162710_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                        if ((*(uint32_u *)(((char *)(v7)) + 180) & 0x3e) == 44) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf79_off1();
                        }
                    }
                }
            }
        }
    }
    sub_1411628f0(a1);
    v8 = (struct s_141162710_32 *)a1->f0x18_64;
    if (v8 == NULL) {
        a1->f0x18_64 = 0;
        return;
    }
    v9 = (struct s_1403c9020_0 *)v8->f0x38_64;
    v10 = v8->f0x34_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        do {
            sub_1403c9020(v9);
            v9 = ((struct s_140008d40_0 *)(((char *)((void *)v9)) + 24));
            v11 = v11 - 24;
        } while (v11 != 0);
        v9 = (struct s_1403c9020_0 *)v8->f0x38_64;
    }
    v8->f0x34_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    v8->f0x30_32 = 0;
    v8->f0x38_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)v8->f0x0_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, v8);
    }
    v8->f0x0_64 = 0;
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e720));
    v14 = ((uint64_t)v8 - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
    v19 = v16 & 0x1ffff;
    v20 = v16 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
        v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v19) + 0x100000000);
        v22 = v17 == v21;
        if (v17 != v21) {
            v17 = v22 ? v17 : v21;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, v8);
    }
    a1->f0x18_64 = 0;
    return;
}
