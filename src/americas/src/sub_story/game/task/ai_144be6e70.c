#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

uint64_t sub_144be6e70(struct s_144be6e70_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v7, v8, v10, v12, v18, v19;
    struct s_144be6e70_32 *v2;
    struct s_144be6e70_33 *v3;
    struct s_144be6e70_34 *v5;
    struct s_144be6e70_35 *v6;
    struct s_144be6e70_39 *v9;
    uint64_t v11, v13, v16;
    struct s_144be6e70_36 *v14;
    struct s_1452cd0d0_0 *v15;
    struct s_140a3ffd0_0 *v17;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0) {
        if (a2 == NULL) {
            return 0;
        }
        if ((uint8_t)a3 != 0) {
            v2 = (struct s_144be6e70_32 *)sub_144da6540(v1);
            if (v2 != NULL) {
                v3 = (struct s_144be6e70_33 *)v2->f0x10e8_64;
                if (v3 != NULL) {
                    if ((uint8_t)sub_14501bb20(v3, 0, (a3 & 0xffffffffffffff00) | 1) != 0 && v3->f0x3c_32 == 0) {
                        return 0;
                    }
                }
            }
        }
        v4 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v4) == 0) {
            return 0;
        }
        v5 = (struct s_144be6e70_34 *)sub_144da6540(v4);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_144be6e70_35 *)v5->f0x10c8_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v7, v6->f0x1010_8) == 0) {
            return 0;
        }
        v8 = v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 != NULL) {
                v10 = v9->f0x30_32;
                v11 = v8 * v9->f0x8_32 + v9->f0x0_64;
                v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
                v13 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v10) ^ v10)) == 0 ? v11 : 0;
                return (v11 & 0xffffffffffffff00) | (uint8_t)(v13 == (uint64_t)a2);
            }
        }
        v13 = 0;
        v11 = v8;
        return (v11 & 0xffffffffffffff00) | (uint8_t)(v13 == (uint64_t)a2);
    }
    v14 = (struct s_144be6e70_36 *)sub_144da10f0(v1);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145268800(a1) != 0) {
        v15 = (struct s_1452cd0d0_0 *)sub_145311f50(v1);
        if (v15 != NULL) {
            v16 = sub_1452cd0d0(v15);
            if (v16 == (uint64_t)a2) {
                return (v16 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v17 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v14->f0x650_64, 18);
    if (v17 != NULL) {
        if ((uint8_t)sub_140f038b0(v17) != 0) {
            v18 = *(uint32_u *)(sub_140a3ffd0(v17) + 40);
            if (sub_144f200a0(v18) != 0) {
                v19 = *(uint32_u *)(sub_140a3ffd0(v17) + 40);
                v16 = sub_144f200a0(v19);
                if (v16 == (uint64_t)a2) {
                    return (v16 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}
