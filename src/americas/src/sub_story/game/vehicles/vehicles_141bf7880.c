#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7880.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_141612300.h"
#include "americas/src/sub_story/game/network/network_1417b60a0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1458dfe00.h"

void sub_141bf7880(void)
{
    struct s_141bf7880_32 *v1;

    sub_1458dfe00();
    v1 = *(ptr_u *)&g_147b94278;
    while (v1 != NULL) {
        sub_141bf78b0(v1);
        v1 = (struct s_141bf7880_32 *)v1->f0x20_64;
    }
    return;
}

void sub_141bf78b0(struct s_141bf78b0_0 *a1)
{
    int32_t v1, v10, v11, v20;
    void *v2, *v8, *v9, *v14, *v18;
    struct s_141bf78b0_32 *v3;
    uint64_t v4, v5, v6, v7, v12, v15, v17, v21, v22;
    uint32_t v13, v16, v19, v24;
    struct s_141bf78b0_35 *v23;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = (void *)sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    a1->f0x8_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141bf78b0_32 *)a1->f0x0_64;
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 3;
            *(ptr_u *)(a1->f0x8_64 + v6) = v3;
            if (v5 == 0) goto continue_b10;
            v7 = 0;
            do {
                v8 = (void *)a1->f0x8_64;
                if ((uint32_t)strcmp(*(uint64_u *)(v8 + (v7 << 3)) + 20, *(uint64_u *)(v8 + v6) + 20) == 0) {
                    __trap("bp");
                }
                v7 = v7 + 1;
            } while (v5 != v7);
        continue_b10:
            v3 = (struct s_141bf78b0_32 *)v3->f0x28_64;
            v5 = v5 + 1;
        } while (v3 != NULL);
        v2 = (void *)a1->f0x8_64;
        v4 = (int32_t)a1->f0x10_32;
    }
    sub_141612300(v2, v2 + (v4 << 3), v4);
    v9 = (void *)a1->f0x8_64;
    v10 = a1->f0x14_32;
    v11 = a1->f0x10_32;
    if (v10 < v11) {
        v12 = (uint64_t)v9 + ((int64_t)v10 << 3);
        v13 = 0;
        v14 = v9;
        v15 = v10;
        for (;;) {
            if ((uint64_t)v14 < v12) {
                v16 = *(uint32_u *)(*(uint64_u *)v14 + 12);
                if (v13 >= v16) {
                    v13 = v16 + 1;
                    v14 = v14 + 8;
                    continue;
                }
                v13 = v13;
            }
            v17 = v15 + 1;
            *(uint32_u *)(*(uint64_u *)(v9 + (v15 << 3)) + 12) = v13;
            if (v17 == (uint64_t)v11) break;
            v13 = v13 + 1;
            v15 = v17;
        }
    }
    sub_1417b60a0(v9, v9 + ((int64_t)v11 << 3), (int64_t)v11);
    v18 = (void *)a1->f0x8_64;
    v19 = *(uint32_u *)(*(uint64_u *)v18 + 12);
    a1->f0x1c_32 = v19;
    a1->f0x18_32 = v19;
    v20 = a1->f0x10_32;
    if (v20 < 1) {
        return;
    }
    v21 = 0;
    v22 = v19;
    do {
        v23 = *(ptr_u *)(v18 + (v21 << 3));
        v24 = v23->f0xc_32;
        if (v24 == (uint32_t)(v22 + 1)) {
            a1->f0x1c_32 = v24;
            v22 = v24;
        }
        v23->f0x10_32 = v21;
        v21 = v21 + 1;
    } while ((uint64_t)v20 != v21);
    return;
}
