#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d391d0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437745c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void sub_143d391d0(struct s_143d391d0_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v5, v8, v10, v12, v13, v16, v18, v19, v22, v24, v26;
    struct s_143d391d0_32 *v2, *v17;
    uint16_t v6, v7, v20, v21;
    uint32_t v9, v11, v23, v25;
    int16_t v14, v15;

    if (a2 < 0) {
        return;
    }
    v1 = sub_144e25cf0(a1->f0x8_64, (uint32_t)a2);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = (struct s_143d391d0_32 *)a1->f0x8_64;
    v3 = (uint32_t)sub_1454e3ba0(v2->f0x170_64, (uint16_t)v1) << 2;
    v4 = (int64_t)(int16_t)v1 * 112;
    v5 = *(uint64_u *)(v2->f0x1a8_64 + 32) + v4;
    v6 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_1466c7130 + v3) << 1) + 26);
    v7 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_146161460 + v3) << 1) + 26);
    if (v6 >= v7) {
        v8 = v6;
    } else {
        v8 = v6;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, (uint32_t)v8)   != 0xffff) break;
            v9 = (uint32_t)v8 + 1;
            if (v7 == (uint16_t)v9) goto L_b11;
            v8 = v9;
        }
    }
    if ((uint16_t)v8 < v7) {
        for (;;) {
            v10 = VCALL(v2, 129)(v2, (uint32_t)v8);
            sub_1437745c0(a1->f0x10_64, (uint16_t)v10);
            do {
                v11 = v8 + 1;
                if ((uint16_t)v11 >= v7) goto L_b11;
                v12 = VCALL(v2, 129)(v2, v11);
                v8 = (uint32_t)v8 + 1;
            } while ((uint16_t)v12 == 0xffff);
        }
    }
L_b11:
    v13 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 424) + 32) + v4;
    v14 = *(uint16_u *)(v13 + 20);
    v15 = *(uint16_u *)(v13 + 24) + v14;
    if (v14 >= v15) {
        return;
    }
    v16 = v14;
    do {
        v17 = (struct s_143d391d0_32 *)a1->f0x8_64;
        v18 = (uint32_t)sub_1454e3ba0(v17->f0x170_64, (uint16_t)v16) << 2;
        v19 = v16 * 112 + *(uint64_u *)(v17->f0x1a8_64 + 32);
        v20 = *(uint16_u *)(v19 + ((int64_t)*(int32_u *)(g_1466c7130 + v18) << 1) + 26);
        v21 = *(uint16_u *)(v19 + ((int64_t)*(int32_u *)(g_146161460 + v18) << 1) + 26);
        if (v20 >= v21) {
            v22 = v20;
        } else {
            v22 = v20;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v17, 129))(v17, (uint32_t)v22)   != 0xffff) break;
                v23 = (uint32_t)v22 + 1;
                if (v21 == (uint16_t)v23) goto L_b22;
                v22 = v23;
            }
        }
        if ((uint16_t)v22 >= v21) goto L_b22;
        for (;;) {
            v24 = VCALL(v17, 129)(v17, (uint32_t)v22);
            sub_1437745c0(a1->f0x10_64, (uint16_t)v24);
            do {
                v25 = v22 + 1;
                if ((uint16_t)v25 >= v21) goto L_b22;
                v26 = VCALL(v17, 129)(v17, v25);
                v22 = (uint32_t)v22 + 1;
            } while ((uint16_t)v26 == 0xffff);
        }
    L_b22:
        v16 = v16 + 1;
    } while (v16 != (uint64_t)v15);
    return;
}
