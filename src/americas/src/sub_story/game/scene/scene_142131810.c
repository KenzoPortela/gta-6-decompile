#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131810.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/network/network_1449790e0.h"
#include "americas/src/sub_story/game/network/network_1449798b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t sub_142131810(struct s_142131810_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_142131810_32 *v2, *v8, *v14, *v17;
    uint8_t v3, v9, v15, v18;
    struct class_1463d19d0 *v4;
    struct class_1463d19d0 *v5;
    struct class_1463d19d0 *v6;
    struct class_1463d19d0 *v7;
    struct class_1463d19d0 *v10;
    struct class_1463d19d0 *v11;
    struct class_1463d19d0 *v12;
    struct class_1463d19d0 *v13;
    uint64_t v16;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[26];

    v1 = (void *)a1 + 0x5e90;
    *(ptr_u *)local_80 = a1;
    *(ptr_u *)local_90 = a1;
    *(uint64_u *)&local_80[8] = a2;
    *(uint64_u *)&local_90[8] = a2;
    if ((uint8_t)sub_144df8360(v1, 2) != 0) {
        v2 = (struct s_142131810_32 *)a1->f0x20_64;
        v3 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_14139c410)(*(uint64_u *)(v2->f0x3b30_64 + 8), 2)   + 74);
        *(ptr_u *)&local_50[8] = v2;
        *(uint8_t *)&local_50[16] = v3;
        *(ptr_u *)local_50 = (void *)&g_14669edf0;
        *(uint16_u *)&local_50[24] = 0;
        sub_1449798b0(local_80, local_50, 0);
        v4 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v4->vt->vf104(v4, &local_54);
        v5 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v5->vt->vf106(v5, &local_58);
        v6 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v6->vt->vf108(v6, &local_5c);
        v7 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v7->vt->vf110(v7, &local_60);
        sub_1449790e0(a1, local_60, local_5c, local_58, local_54, 0);
    }
    if ((uint8_t)sub_144df8360(v1, 3) != 0) {
        v8 = (struct s_142131810_32 *)a1->f0x20_64;
        v9 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_14139c410)(*(uint64_u *)(v8->f0x3b30_64 + 8), 3)   + 75);
        *(ptr_u *)&local_50[8] = v8;
        *(uint8_t *)&local_50[16] = v9;
        *(ptr_u *)local_50 = (void *)&g_14669edf0;
        *(uint16_u *)&local_50[24] = 1;
        sub_1449798b0(local_80, local_50, 1);
        v10 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v10->vt->vf105(v10, &local_64);
        v11 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v11->vt->vf107(v11, &local_68);
        v12 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v12->vt->vf109(v12, &local_6c);
        v13 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
        v13->vt->vf111(v13, &local_70);
        sub_1449790e0(a1, local_70, local_6c, local_68, local_64, 1);
    }
    if ((uint8_t)sub_144df8360(v1, 4) != 0) {
        v14 = (struct s_142131810_32 *)a1->f0x20_64;
        v15 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_14139c410)(*(uint64_u *)(v14->f0x3b30_64 + 8), 4)   + 76);
        *(ptr_u *)&local_50[8] = v14;
        *(uint8_t *)&local_50[16] = v15;
        *(ptr_u *)local_50 = (void *)&g_14669edf0;
        *(uint16_u *)&local_50[24] = 2;
        sub_144979990(local_90, local_50, 0);
    }
    v16 = sub_144df8360(v1, 5);
    if ((uint8_t)v16 != 0) {
        v17 = (struct s_142131810_32 *)a1->f0x20_64;
        v18 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_14139c410)(*(uint64_u *)(v17->f0x3b30_64 + 8), 5)   + 77);
        *(ptr_u *)&local_50[8] = v17;
        *(uint8_t *)&local_50[16] = v18;
        *(ptr_u *)local_50 = (void *)&g_14669edf0;
        *(uint16_u *)&local_50[24] = 3;
        v16 = sub_144979990(local_90, local_50, 1);
    }
    return v16;
}
