#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438abd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/audio/audio_1440b31f0.h"

void sub_1438abd60(struct class_146519000 *a1)
{
    struct s_141322380_1 *v1;
    uint64_t v2, v6, v7, v8, v9, v12, v19;
    struct s_1438abd60_32 *v3;
    uint32_t v4, v11, v15, v17, v18;
    struct s_1438abd60_33 *v5;
    bool v10;
    void *v13, *v14;
    struct s_1438abd60_34 *v16;
    uint8_t local_28[16];

    v1 = (struct s_141322380_1 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1440b31f0(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x800_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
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
            sub_141322380(((struct s_140341340_1 *)(local_28)), v1);
            v15 = a1->f0x800_32;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
                    ((struct class_146539c30 *)((struct class_146539c30 *)v14))->ctor(((void *)(v19)), ((struct s_140007b80_0 *)(local_28)), 2);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
                }
            }
            v19 = 0;
            ((struct class_146539c30 *)((struct class_146539c30 *)v14))->ctor(((void *)(v19)), ((struct s_140007b80_0 *)(local_28)), 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
