#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ffc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/task/ai_1443ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_1466162f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ffc40_32 *v1;
    uint32_t v2, v9, v11, v13, v14, v19;
    struct s_1443ffc40_33 *v3;
    struct s_1443ffc40_34 *v4;
    struct s_1443ffc40_35 *v5;
    uint8_t v6;
    struct s_1443ffc40_36 *v7;
    struct s_1443ffc40_37 *v8, *v17, *v18;
    uint64_t v10, v20;
    struct s_1443ffc40_39 *v12;
    void *v15;
    struct s_1452cd0d0_0 *v16;

    v1 = (struct s_1443ffc40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1443ffc40_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1443ffc40_34 *)v3->f0x10c8_64;
    }
    v5 = (struct s_1443ffc40_35 *)sub_144da6540(v2);
    if (v5 == NULL) {
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_1443ffc40_36 *)v5->f0x10b0_64;
        v6 = v7 != NULL;
        if (((v7 == NULL) | (v4 == NULL)) == 0) {
            v8 = (struct s_1443ffc40_37 *)v7->f0xf70_64;
            if (v8 == NULL) {
                v9 = v4->f0xfc0_32;
                v10 = sub_14501bbd0(v9, v4->f0x1010_8);
                v6 = 1;
                if ((uint8_t)v10 == 0) goto L_b10;
                v11 = v9 & 0x1ffff;
                if (v11 == 0x1ffff) goto L_b10;
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) goto L_b10;
                v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v9 >> 22) goto L_b10;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto L_b10;
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) goto L_b10;
                v8 = ((struct s_1400016d0_33 *)(((char *)(v15)) + v11 * v12->f0x8_32));
            }
            if (v8->f0x30_8 == 3) goto L_b22;
            v6 = 1;
        }
    }
L_b10:
    v16 = (struct s_1452cd0d0_0 *)sub_145311f50(v2);
    if (((v16 == NULL) | ((uint8_t)sub_145268800(v1) ^ 1)) == 0) {
        v8 = (struct s_1443ffc40_37 *)sub_1404c2c70(v16);
        if (v8 != NULL) goto L_b22;
    }
    v17 = (struct s_1443ffc40_37 *)sub_144da10f0(v2);
    if (v17 == NULL) {
        v8 = NULL;
    } else {
        v17 = (struct s_1443ffc40_37 *)sub_144f3ea40(((struct class_146628a10 *)(v17->f0x650_64)), 18);
        if (v17 == NULL) {
            v8 = NULL;
        } else {
            v18 = (struct s_1443ffc40_37 *)sub_140f038b0(((struct s_1402a1a50_0 *)(v17)));
            if ((uint8_t)(uint64_t)v18 == 0) {
                v8 = NULL;
                v17 = v18;
            } else {
                v19 = *(uint32_u *)(sub_140a3ffd0(((struct s_1402a1a50_0 *)(v17))) + 40);
                v8 = (struct s_1443ffc40_37 *)sub_144f200a0(v19);
                v17 = v8;
            }
        }
    }
    if ((v6 & this->f0x14_8) == 1 && v8 == NULL) {
        v20 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        if (v7->f0x15f2_8 == 0) {
            return 0;
        }
        return v20;
    }
    if (v8 == NULL) {
        return 0;
    }
L_b22:
    v20 = sub_144fe0120(v1, v8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    return v20;
}
