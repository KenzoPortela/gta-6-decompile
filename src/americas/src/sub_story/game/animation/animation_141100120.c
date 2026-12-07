#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141100120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141162930.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/stats/stats_1433ebb40.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

int32_t sub_141100120(struct s_141100120_0 *a1, struct s_1424b1a90_0 *a2)
{
    uint64_t rbx;
    struct s_141100120_32 *v1, *v8;
    uint32_t v2, v4, v5, v7, v11;
    struct s_141100120_35 *v3;
    struct s_141100120_34 *v6;
    uint64_t v9, v10;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_141100120_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe2e8;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    if (v3->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
        if (v1->f0x18_32 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140369370(a1) != 0) {
        return 0;
    }
    v5 = a1->f0xc0_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto L_b10;
    }
    v8 = (struct s_141100120_32 *)a1->f0x18_64;
    if (v8 != NULL) {
        if (v8->f0x18_32 != 0) {
        L_b10:
            if ((a1->f0xfc_8 & 4) == 0) {
                return 0;
            }
            v8 = (struct s_141100120_32 *)a1->f0x18_64;
            if (v8 == NULL) goto L_b4;
        }
        v9 = v8->f0x10_64;
        if (v9 != 0) {
            sub_140e2a370(&local_2c, v9);
            if ((~local_2c & 0x3fffff) != 0) {
                return sub_1411002c0(a1, a2, v9);
            }
            rbx = (uint64_t)&local_2c;
        }
    }
L_b4:
    if (a1->f0x38_64 != 0) {
        v10 = sub_1433ebb40(*(uint32_u *)(a1->f0x10_64 + 4), a1->f0xe0_64);
        v11 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v10 != 0) {
            return v11;
        }
    }
    sub_140e28f40(a1->f0x10_64, &local_28, 0, a2);
    v9 = local_28;
    if (v9 != 0) {
        return sub_1411002c0(a1, a2, v9);
    }
    return 0;
}

int32_t sub_1411002c0(struct s_1411002c0_0 *a1, struct s_1424b1a90_0 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v7;
    struct s_1411002c0_33 *v3;
    struct s_1411002c0_32 *v5;
    void *v6;
    uint8_t local_88[12];
    uint8_t local_74[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140e2a370(local_88, a3);
    if ((~*(uint32_u *)local_88 & 0x3fffff) == 0) {
        return 0;
    }
    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0xe0_64 == a3) {
        return v1;
    }
    if ((uint8_t)sub_140369370(a1) != 0) {
        return 0;
    }
    v2 = a1->f0xc0_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) goto L_b10;
        }
    }
    v5 = (struct s_1411002c0_32 *)a1->f0x18_64;
    if (v5 != NULL) {
        if (v5->f0x18_32 == 0) goto L_b13;
    L_b10:
        if ((a1->f0xfc_8 & 4) == 0) {
            return 0;
        }
    }
L_b13:
    v6 = (void *)a1 + 56;
    a1->f0xe0_64 = a3;
    sub_14501e9e0(v6);
    if ((uint8_t)sub_140c528f0(v6, a3, 8, 1) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_1413ba5f0(a3) == 0) {
        return v1;
    }
    sub_141162930(a1);
    *(uint32_u *)&local_88[8] = 0;
    if ((uint8_t)sub_1424b1a90(a2, a3, local_88) == 0) {
        return v1;
    }
    v7 = *(uint32_u *)&local_88[8];
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_142797850(local_74, v7, 16, 1, local_68, local_48);
    a1->f0x50_32 = *(uint32_u *)&local_74[8];
    a1->f0x48_64 = *(uint64_u *)local_74;
    return v1;
}
