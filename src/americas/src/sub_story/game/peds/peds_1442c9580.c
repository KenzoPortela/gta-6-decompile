#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_1442c9710.h"
#include "americas/src/sub_story/game/peds/peds_1442c9850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d79d0__vf1(uint64_t a1, struct s_1442c9580_1 *a2)
{
    uint64_t v1, v7, v8, v13, v14, v17, v18, v19;
    struct s_1442c9580_32 *v2;
    struct s_1442c9580_33 *v3;
    struct s_1442c9580_37 *v4;
    uint32_t v5, v11, v15;
    void *v6, *v12;
    struct s_1442c9580_35 *v9;
    struct s_1442c9580_34 *v10;
    struct s_1442c9580_38 *v16;
    int32_t v20;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = sub_144e6ea00(a2, 0);
    v2 = (struct s_1442c9580_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442c9580_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v2 = (struct s_1442c9580_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = *(ptr_u *)((void *)v2 + 32);
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    v2 = (struct s_1442c9580_32 *)VCALL(v9, 0)(v9, 0x29432610);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b17:
            v4 = (struct s_1442c9580_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v10 = (struct s_1442c9580_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v14);
                    if (v9 != NULL) {
                        v2 = (struct s_1442c9580_32 *)VCALL(v9, 0)(v9, 0x29432610);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442c9580_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b19:
    if (v1 == 0) {
        return (uint64_t)v2;
    }
    v15 = v9->f0x20_32;
    v16 = (struct s_1442c9580_38 *)sub_140b961d0(v15);
    if (v16 == NULL || !(((uint32_t)28 >> (v16->f0x30_32 & 0x1f)) & 1)) {
        *(ptr_u *)local_50 = local_60;
        *(uint64_u *)local_60 = v1;
        *(ptr_u *)&local_50[8] = (void *)sub_1442c9850;
        v17 = (uint64_t)sub_1401167b0;
        v18 = (uint64_t)local_50;
        v19 = (uint64_t)sub_140004380;
    } else {
        v20 = v9->f0x34_32;
        *(uint64_u *)local_60 = v1;
        *(uint32_u *)&local_60[8] = v15;
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_1442c9710;
        *(uint32_u *)&local_60[12] = v20 > 0 ? v20 : -1;
        v17 = (uint64_t)sub_1408d04c0;
        v18 = (uint64_t)local_50;
        v19 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v18 + 16) = v17;
    *(uint64_u *)(v18 + 24) = v19;
    v2 = (struct s_1442c9580_32 *)sub_1402e5b80(4, v18);
    return (uint64_t)v2;
}
