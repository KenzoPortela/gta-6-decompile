#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412f13c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1412f13c0(struct class_1463b0070 *a1, struct s_1413b7360_1 *a2, uint8_t a3)
{
    uint32_t v1, v6, v9, v10;
    struct s_1412f13c0_32 *v2;
    struct s_1412f1610_0 *v3;
    uint64_t v4, v7, v11;
    void *v5;
    struct s_1412f13c0_33 *v8;
    struct s_1413b7360_1 *v12;

    v1 = a1->f0x138_32;
    if (((uint8_t)v1 & 8) == 0) {
        return;
    }
    v2 = (struct s_1412f13c0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1412f1610_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (a2 == NULL) {
        sub_1412f1610(v3, 0xdd2bc8b7);
    } else if ((v1 & 0x100000) != 0) {
        sub_1412f1610(v3, 0xdd2bc8b7);
    } else if (a3 != 0) {
        sub_1412f1610(v3, 0xdd2bc8b7);
    } else {
        v4 = a1->f0x150_64;
        if ((v4 >> 9) & 1) {
            sub_1412f1610(v3, 0xdd2bc8b7);
        } else if ((uint8_t)sub_1412f1570(a1) == 0) {
            sub_1412f1610(v3, 0xdd2bc8b7);
        } else {
            if ((v4 >> 38) & 1) {
                v5 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
                if (v5 == NULL) {
                    sub_1412f1610(v3, 0xdd2bc8b7);
                    goto L_b12;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 29))(v5, a2)   != 0) {
                    sub_1412f1610(v3, 0xdd2bc8b7);
                    goto L_b12;
                }
            }
            v6 = a1->f0x3a0_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
                    goto L_b19;
                }
            }
            v11 = 0;
        L_b19:
            if (v11 != (uint64_t)a2) {
                sub_1413b7360(v3, a2, 0, 0xdd2bc8b7);
            }
        }
    }
L_b12:
    if (a3 != 0) {
        sub_1412f1610(v3, 0x9870671f); return;
    }
    v12 = (struct s_1413b7360_1 *)sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
    if ((void *)v12 != a2 && v12 != NULL && (void *)v12 != v2) {
        sub_1413b7360(v3, v12, 0, 0x9870671f); return;
    }
    return;
}
