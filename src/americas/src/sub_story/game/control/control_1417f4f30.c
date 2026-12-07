#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f4f30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/network/network_1457c59c0.h"

void sub_1417f4f30(struct s_1417f4f50_0 *a1)
{
    sub_1417f4f50(a1, &g_149e52148, &g_149e52130); return;
}

void sub_1417f4f50(struct s_1417f4f50_0 *a1, struct s_1417f4f50_1 *a2, struct s_1417f4f50_2 *a3)
{
    struct s_1417f4f50_32 *v1;
    struct s_1417f4f50_33 *v2;
    uint32_t v3, v4, v9, v10, v12, v14, v15, v23;
    void *v5;
    struct s_1417f4f50_34 *v6, *v7, *v8;
    uint64_t v11, v16, v17, v18, v19, v21, v24, v26;
    struct s_1417f4f50_35 *v13;
    struct s_1417f4f50_36 *v20;
    struct s_1417f4f50_37 *v22;
    struct s_1417f4f50_38 *v25;
    uint32_t local_3c;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14aac0690 == 0) {
        return;
    }
    v1 = (struct s_1417f4f50_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_149e576c8;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a3->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)(a3->f0x0_64 + ((uint64_t)(v3 % v4) << 3));
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = v6;
            for (;;) {
                if (v7->f0x0_32 == v3) {
                    if (v6->f0x0_32 != v3) {
                        for (;;) {
                            v8 = (struct s_1417f4f50_34 *)v6->f0x210_64;
                            if (v8 == NULL) goto break_b11;
                            if (v8->f0x0_32 == v3) {
                                v5 = (void *)v6 + 528;
                                v6 = v8;
                                break;
                            }
                            v6 = v8;
                        }
                    }
                    *(uint64_u *)v5 = v6->f0x210_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                    a3->f0x10_32 = a3->f0x10_32 - 1;
                    break;
                }
                v7 = (struct s_1417f4f50_34 *)v7->f0x210_64;
                if (v7 == NULL) break;
            }
        }
    }
break_b11:
    v9 = a2->f0x8_32;
    if (v9 == 0) {
        v10 = v1->f0x114_32;
        if (v10 > 63) {
            return;
        }
        sub_141922710(a2);
        v11 = a2->f0x8_32;
        v12 = v10;
    } else {
        v13 = *(ptr_u *)(a2->f0x0_64 + ((uint64_t)(v3 % v9) << 3));
        for (; v13 != NULL; v13 = v13->f0x210_64) {
            if (v13->f0x0_32 == v3) {
                return;
            }
        }
        v14 = v1->f0x114_32;
        if (v14 > 63) {
            return;
        }
        v11 = v9;
        v12 = v14;
    }
    v15 = a2->f0x10_32 + 1;
    a2->f0x10_32 = v15;
    if (v15 == (uint32_t)v11 && a2->f0x17_8 != 0) {
        v16 = sub_1400f6200(v11);
        sub_1457c59c0(a2, (uint32_t)v16);
        v11 = a2->f0x8_32;
    }
    v17 = (uint64_t)(v3 % (uint32_t)v11) << 3;
    v18 = a2->f0x0_64 + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_1417f4f50_36 *)sub_144f97130(536);
    if (v20 != NULL) {
        v20->f0x0_32 = v3;
        v20->f0x4_64 = 64;
        v20->f0x20c_32 = 0xffffffff;
        v20->f0x210_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = v12;
    v22 = *(ptr_u *)(a2->f0x0_64 + v17);
    v22->f0x20c_32 = v3;
    v23 = v22->f0x8_32;
    if (v23 < v12) {
        v24 = (uint64_t)v22 + (v21 << 3) + 12;
        v25 = (void *)v22 + ((uint64_t)v23 << 3) + 12;
        do {
            v25->f0x0_32 = 0xfffcffff;
            v25->f0x4_8 = 0;
            v25 = (void *)v25 + 8;
        } while ((uint64_t)v25 != v24);
    }
    v22->f0x8_32 = v12;
    if (v12 != 0) {
        v26 = 0;
        do {
            sub_145051b80(&local_3c, a1, (uint32_t)v26);
            *(uint32_u *)((void *)v22 + (v26 << 3) + 12) = local_3c;
            v26 = v26 + 1;
        } while (v21 != v26);
    }
    return;
}
