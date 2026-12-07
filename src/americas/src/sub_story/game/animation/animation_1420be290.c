#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420be290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14205edc0.h"
#include "americas/src/sub_story/game/peds/peds_142dc68a0.h"
#include "americas/src/sub_story/game/camera/camera_1442b6ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4580.h"

int32_t sub_1420be290(struct s_1420be290_0 *a1, struct s_145392fe0_0 *a2)
{
    struct s_1420be290_32 *v1;
    uint32_t v2, v10, v11, v12, v16;
    int32_t v3;
    bool v4;
    uint64_t v5, v6, v7, v8, v9;
    struct s_1420be290_33 *v13;
    struct s_1420be290_34 *v14;
    void *v15;
    struct s_1420be290_35 *v17;
    uint8_t local_4c[24];
    uint8_t local_34[28];

    v1 = (struct s_1420be290_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_32;
    if (!((v2 >> 10) & 1)) {
        return 0;
    }
    v3 = v1->f0x10_32;
    if (!(((uint32_t)v3 >> 20) & 1)) {
        v4 = ((uint8_t)v2 & 1) == 0;
        if ((v4 & (v3 > -1)) != 0) {
            return 0;
        }
        if (v3 < 0) {
            sub_1442b6ee0(local_4c);
            v5 = 0x200000001;
            v6 = (uint64_t)local_4c;
            v7 = (uint64_t)local_34;
            v8 = 2;
            v9 = 1;
            v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v4) {
                return v10;
            }
            sub_1442b6ee0(local_4c);
            v5 = 0x200000001;
            v6 = (uint64_t)local_4c;
            v7 = (uint64_t)local_34;
            v8 = 2;
            v9 = 20;
        }
        *(uint64_u *)(v6 + 12) = v5;
        *(uint32_u *)(v6 + 20) = 1;
        sub_1453a0550(v7, v8, v9, 1);
        sub_145392fb0(a2, v6, 1);
        return v10;
    }
    if (v3 < 0) {
        v1->f0x10_32 = (uint32_t)v3 & 0x7fffffff;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v11 = v2;
        } else {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 31);
            v11 = v1->f0x14_32;
        }
    } else {
        v11 = v2;
    }
    if (((uint8_t)v11 & 1) != 0) {
        v12 = v11 & 0xfffffffe;
        v1->f0x14_32 = v12;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v11 = v12;
        } else {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 32);
            v11 = v1->f0x14_32;
        }
    }
    if ((v11 >> 10) & 1) {
        v1->f0x14_32 = v11 & 0xfffffbff;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 42);
        }
    }
    v13 = (struct s_1420be290_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_1420be290_34 *)v13->f0x1eb0_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = (void *)v14->f0x4f8_64;
    v16 = (uint32_t)sub_1455b4580(v14->f0x4f0_32, v15, 0x12110fe4);
    v17 = *(ptr_u *)((v16 != -1 ? (uint64_t)(v16 >> 4) * 400 + (uint64_t)v15 + (uint64_t)(v16 & 0xf) * 24 + 16 : 0) + 8);
    if (v17 == NULL) {
        return 0;
    }
    if (v17->f0xc_32 != 0 && v17->f0xf8_32 == 2) {
        *(uint128_u *)((void *)v17 + 696) = 0;
        v17->f0x288_64 = 0xbf800000bf800000;
        v17->f0x290_16 = 0;
        v17->f0x295_32 = 0;
        sub_142dc68a0(v17);
    }
    return 0;
}
