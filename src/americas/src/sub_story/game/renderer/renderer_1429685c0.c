#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429685c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ec2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8720.h"
#include "americas/src/sub_story/game/peds/peds_142967ff0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void sub_1429685c0(struct s_1429685c0_0 *a1, struct s_1429685c0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v7, v8, v9, v11, v12, v13, v16, v17;
    struct s_1429685c0_33 *v4;
    struct s_1429685c0_32 *v5;
    struct s_1429685c0_34 *v10;
    uint8_t v14;
    struct s_1429685c0_35 *v15;
    struct s_142967ff0_0 *v18;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1f0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1429685c0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    if ((void *)v4 == a2) {
        v8 = a1->f0x1ec_32;
        if (v8 == 0xccaba3d1 || v8 == 0) {
            v9 = v8;
            goto L_b17;
        }
    }
    a1->f0x4a8_8 = a1->f0x4a8_8 | 1;
    if (v4 != NULL && v4->f0x30_8 == 3) {
        v10 = (struct s_1429685c0_34 *)sub_144f664d0(v4->f0x9c_32);
        if (v10 != NULL) {
            v11 = a1->f0x1ec_32;
            v12 = v11 != 0 ? v11 : 0xccaba3d1;
            if (sub_1407ec2f0(v10->f0x218_32, v10->f0x220_64, v12) == v1) {
                sub_1413f8720(v10, v1, v12, 1);
            }
        }
    }
    a1->f0x1ec_32 = 0xccaba3d1;
    if (a2 == NULL) {
        v13 = 0x1ffff;
        a1->f0x1f0_32 = v13;
        v9 = 0xccaba3d1;
    } else {
        v14 = a2->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        a1->f0x1f0_32 = v17;
        v9 = 0xccaba3d1;
    }
L_b17:
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v18 = (struct s_142967ff0_0 *)sub_144f664d0(a2->f0x9c_32);
        if (v18 != NULL) {
            sub_142967ff0(v18, v1, v9 != 0 ? v9 : 0xccaba3d1); return;
        }
    }
    return;
}
