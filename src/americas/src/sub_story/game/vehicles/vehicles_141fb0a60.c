#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fb0a60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/weapons/weapons_140d80100.h"

void sub_141fb0a60(struct s_141fb0a60_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v9, v13, v16, v20;
    uint32_t v2, v5, v7, v10, v14, v15;
    struct s_141fb0a60_32 *v3;
    void *v4, *v11, *v21, *v22;
    int32_t v8, v12, v18;
    bool v17;
    uint8_t v19;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51[17];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = sub_140787a30(*(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4);
    *(uint32_u *)a2 = 120;
    *(uint32_u *)a3 = 0x7fffffff;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_51[1] = a2;
    *(uint64_u *)&local_51[9] = a4;
    if (v2 == 1) {
        v3 = (struct s_141fb0a60_32 *)a1->f0x10_64;
        v4 = *(ptr_u *)&local_51[1];
        v5 = v3->f0x10_32;
        *(uint32_u *)a3 = v5;
        *(uint32_u *)v4 = v5;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint32_t)v1 + 1440;
        v9 = 0;
        v10 = 0xffffffff;
        v7 = 0xffffffff;
        do {
            v11 = (void *)(a1->f0x10_64 + v9 * 24);
            v12 = *(uint32_u *)(v11 + 16);
            if (v12 < *(int32_u *)a3) {
                *(uint32_u *)a3 = v12;
            }
            if (v10 != -1) {
                v9 = v9 + 1;
            } else {
                sub_140d80100(v11, &local_55, &local_56);
                v13 = v9 + 1;
                v14 = v9 < a1->f0xc_32 - 1 ? (uint32_t)v13 : 0;
                sub_140d80100((uint64_t)v14 * 24 + a1->f0x10_64, &local_57, &local_58);
                v15 = local_56 + (uint32_t)local_55 * 60;
                v16 = (uint32_t)local_57 * 60 + (uint64_t)local_58;
                v17 = v15 <= (uint32_t)v16;
                v18 = v17 ? (uint32_t)v1 : ((int32_t)v1 < (int32_t)v16 ? (uint32_t)v8 : (uint32_t)v1);
                v19 = (v18 >= (int32_t)v15) & (v18 < (uint16_t)(v17 ? (uint32_t)v16 : (uint32_t)(v16 + 1440)));
                v10 = v19 == 0 ? 0xffffffff : (uint32_t)v9;
                v7 = v19 != 0 ? v14 : v7;
                v9 = v13;
            }
        } while (v9 < a1->f0xc_32);
        v4 = *(ptr_u *)&local_51[1];
        if (v10 == -1) goto L_b13;
        v6 = v10;
        v3 = (struct s_141fb0a60_32 *)a1->f0x10_64;
    }
    v20 = (v6 << 3) + (v6 << 4);
    sub_140d80100((void *)v3 + v20, local_51, &local_52);
    v21 = *(ptr_u *)&local_51[9];
    *(uint32_u *)v4 = *(uint32_u *)(a1->f0x10_64 + v20 + 16);
    *(uint16_u *)v21 = local_52 + (uint32_t)*(uint8_t *)local_51 * 60;
L_b13:
    if (v7 != -1) {
        v22 = (void *)a5;
        sub_140d80100((uint64_t)v7 * 24 + a1->f0x10_64, &local_53, &local_54);
        *(uint16_u *)v22 = local_54 + (uint32_t)local_53 * 60;
    }
    return;
}
