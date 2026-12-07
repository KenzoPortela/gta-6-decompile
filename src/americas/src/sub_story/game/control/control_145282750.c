#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

void sub_145282750(fn_t a1)
{
    struct s_145282750_32 *v1;
    uint64_t v2, v6, v7, v9, v17;
    uint32_t v3, v5, v8, v11, v12, v13, v14;
    void *v4, *v15, *v16;
    struct s_145282750_33 *v10;
    uint8_t local_50[12];

    v1 = *(ptr_u *)&g_1490905d0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    v2 = v1->f0x18_64;
    *(uint64_u *)local_50 = v2;
    v3 = v1->f0x14_32;
    *(uint32_u *)&local_50[8] = v3;
    a1(local_50, v3, v2);
    v4 = *(ptr_u *)&g_1490905e0;
    v5 = *(uint32_u *)&g_1490905dc;
    if (v5 == 0) {
        sub_14044d9c0();
        return;
    }
    v6 = (uint64_t)v5 << 2;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v4 + v7);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b9;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b9;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        v12 = (v11 >> 17) & 0x3ff;
        if (v12 != v8 >> 22) goto continue_b9;
        v13 = v10->f0x30_32;
        v14 = v11 & v13;
        if (v14 != v13) goto continue_b9;
        v15 = (void *)v10->f0x0_64;
        if (v15 == NULL) goto continue_b9;
        v16 = v15 + (uint32_t)v9 * v10->f0x8_32;
        v17 = *(uint64_u *)(*(uint64_u *)v16 + 416);
        if (__builtin_expect(!!(v17 != (uint64_t)class_1462e68f0__vf52), 0)) {
            ((fn_t)v17)(v16, v15, v14, v12);
        } else {
            class_1462e68f0__vf52((struct class_1462e68f0 *)v16);
        }
    continue_b9:
        v7 = v7 + 4;
    } while (v6 != v7);
    sub_14044d9c0();
    return;
}
