#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"

uint64_t sub_1413b7360(struct s_1413b7360_0 *a1, struct s_1413b7360_1 *a2, uint8_t a3, uint64_t a4)
{
    struct s_1413b7360_32 *v1, *v4;
    uint32_t v2, v5, v8, v9, v10, v13, v14, v17, v20, v21, v23, v24;
    uint64_t v3, v6, v11, v22, v25, v27;
    struct s_1413b7360_34 *v7;
    struct s_1413b7360_33 *v12;
    uint8_t v15, v18, v26;
    struct s_1413b7360_35 *v16;
    struct s_1413b7360_36 *v19;
    uint8_t local_79;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    local_79 = a3;
    v1 = (struct s_1413b7360_32 *)a1->f0x150_64;
    v2 = a1->f0x14c_32;
    if (v2 != 0) {
        local_70 = (uint64_t)a1;
        local_78 = (uint64_t)v1;
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        if ((uint32_t)a4 == 0) {
            v4 = NULL;
            do {
                v5 = v1->f0x0_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 == 0x1ffff) goto continue_b19;
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 == NULL) goto continue_b19;
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b19;
                if ((uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2 && v1->f0x4_32 == 0) {
                    v4 = v1->f0x8_8 == local_79 ? v1 : v4;
                }
            continue_b19:
                v1 = (void *)v1 + 12;
                v3 = v3 - 12;
            } while (v3 != 0);
        } else {
            v4 = NULL;
            do {
                v10 = v1->f0x0_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b9;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 == NULL) goto continue_b9;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14) && (uint32_t)v11 * v12->f0x8_32 + v12->f0x0_64 == (uint64_t)a2) {
                    v4 = v1->f0x4_32 == (uint32_t)a4 ? v1 : v4;
                }
            continue_b9:
                v1 = (void *)v1 + 12;
                v3 = v3 - 12;
            } while (v3 != 0);
        }
        a1 = (struct s_1413b7360_0 *)local_70;
        if (v4 != NULL) {
            v15 = a2->f0x30_8;
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v4->f0x0_32 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            goto L_b30;
        }
        if (v2 > 19) goto L_b31;
        v1 = (struct s_1413b7360_32 *)local_78;
    }
    v18 = a2->f0x30_8;
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
    v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v21 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    if (v2 != a1->f0x148_32) {
        v22 = v2;
    } else {
        v23 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_1413b7360_32 *)sub_144d9c140(4, v23 * 12);
        v24 = a1->f0x14c_32;
        if (v24 != 0) {
            memcpy(v1, a1->f0x150_64, ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
        }
        v25 = a1->f0x150_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        a1->f0x150_64 = (uint64_t)v1;
        a1->f0x148_32 = v23;
        v22 = a1->f0x14c_32;
        a4 = (uint32_t)a4;
    }
    a1->f0x14c_32 = (uint32_t)v22 + 1;
    v4 = (void *)v1 + v22 * 12;
    v4->f0x0_32 = v21;
L_b30:
    v26 = local_79;
    v4->f0x4_32 = a4;
    v4->f0x8_8 = v26;
    v4->f0x9_8 = 1;
L_b31:
    v27 = sub_14501d380(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v27 == 0) {
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[8] = (void *)sub_143be2090;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        local_68 = (uint64_t)a1;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v27 = sub_1402e5b80(8, local_60);
    }
    return v27;
}
