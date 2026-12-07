#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142018470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144f56fa0.h"

struct s_142018470_0 *sub_142018470(struct s_142018470_0 *a1, struct s_142018470_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142018470_32 *v1;
    uint32_t v2, v5, v6, v17, v18, v25, v26;
    uint64_t v3, v24, v27, v28, v30;
    struct s_142018470_33 *v4;
    void *v7;
    struct s_142018470_34 *v8;
    struct s_142018470_35 *v9;
    uint8_t v10, v11, v12, v14, v15, v16;
    struct s_142018470_36 *v13;
    struct s_1401348f0_0 *v19;
    struct s_142018470_37 *v20;
    struct s_142018470_38 *v21;
    struct s_142018470_39 *v22;
    struct s_144e51960_0 *v23;
    int32_t v29;
    uint32_t local_3c;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_64 = 0xffffffff;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 255;
    a1->f0xb0_32 = 0;
    v1 = (struct s_142018470_32 *)a2->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                        v9 = *(ptr_u *)((void *)v8 + 40);
                        a1->f0x10_64 = (uint64_t)v9;
                        a1->f0x18_64 = 0;
                        v10 = a1->f0xb4_8;
                        a1->f0xb4_8 = v10 & 0xe4;
                        v11 = (v10 & 0xe0) | ((*(uint8_t *)((void *)v8 + 48) == 2) << 2);
                        v12 = v11;
                        a1->f0xb4_8 = v11;
                        a1->f0x4_32 = a3;
                        a1->f0x8_32 = a4;
                        if (v9 == NULL) goto L_b7;
                        v13 = (struct s_142018470_36 *)sub_144f56f90(v9);
                        if (v13 == NULL) goto L_b7;
                        v14 = v13->f0x8b0_8;
                        if ((v14 & 1) == 0 || ((v14 & 2) != 0 && v13->f0x670_64 == 0)) goto L_b7;
                        a1->f0x20_32 = v9->f0xc0_32;
                        v15 = v11 | ((v13->f0x8b0_8 << 2) & 8);
                        a1->f0xb4_8 = v15;
                        v12 = v15;
                        goto L_b7;
                    }
                }
            }
        }
    }
    v16 = a1->f0xb4_8 & 0xe0;
    a1->f0xb4_8 = v16;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    v9 = NULL;
    v8 = NULL;
    v12 = v16;
L_b7:
    if (v1->f0x0_32 == 3) {
        v17 = v1->f0x58_32;
        a1->f0x24_32 = v17;
        v18 = v1->f0x5c_32;
        a1->f0x28_32 = v18;
        a1->f0x2c_8 = v1->f0x54_8;
        v19 = (struct s_1401348f0_0 *)sub_140134920(v9, v17, 0);
        if (v19 == NULL) {
            v20 = NULL;
        } else {
            v20 = (struct s_142018470_37 *)sub_1401348f0(v19, v18);
        }
        v21 = (struct s_142018470_38 *)sub_144e34680(v8->f0x9c_32);
        local_3c = 0x3fffff;
        if (v20 != NULL && v21 != NULL) {
            v22 = (struct s_142018470_39 *)sub_144f56fa0(v21->f0x10_64, v20->f0x48_32, v20->f0x4c_32, &local_3c);
            if (v22 != NULL) {
                v23 = (struct s_144e51960_0 *)v22->f0x18_64;
                if ((uint8_t)sub_144e51960(v23) == 0) {
                    if ((uint8_t)sub_144f480e0(v9, 0) != 0) goto L_b8;
                    v24 = *(uint16_u *)(v22->f0x20_64 + ((uint64_t)(v12 & 1) << 1) + 34);
                } else {
                    if ((v12 & 1) == 0) goto L_b30;
                    v24 = v22->f0xd8_16;
                }
                if (v24 == 0xffff) {
                    a1->f0x18_64 = 0;
                    goto L_b8;
                }
                v23 = (void *)v23 + v24 * 272;
            L_b30:
                a1->f0x18_64 = (uint64_t)v23;
                if (v23 != NULL) {
                    v25 = local_3c;
                    if ((~v25 & 0x3fffff) != 0) {
                        sub_144d9ed60(*(uint32_u *)&g_14a92e8a8, v25);
                    }
                }
            }
        }
    }
L_b8:
    v26 = a2->f0xc_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 2;
        v28 = 0;
        do {
            v29 = a1->f0xb0_32;
            a1->f0xb0_32 = v29 + 1;
            v30 = v28 + 4;
            *(uint32_u *)((void *)a1 + ((int64_t)v29 << 2) + 48) = *(uint32_u *)((void *)a2 + v28 + 16);
            v28 = v30;
        } while (v27 != v28);
    }
    return a1;
}
