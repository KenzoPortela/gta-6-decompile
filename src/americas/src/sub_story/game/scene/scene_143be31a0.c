#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143be31a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409622b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"

void sub_143be31a0(struct s_143be31a0_0 *a1, int16_t a2)
{
    struct s_1454e3ba0_0 *v1;
    uint64_t v2, v3, v6, v8, v11, v18, v20, v23;
    uint16_t v4, v5, v17;
    uint32_t v7, v10, v19, v22;
    struct s_1454b6460_0 *v9;
    struct s_143be31a0_33 *v12;
    struct s_143be31a0_34 *v13;
    void *v14;
    struct s_143be31a0_35 *v15, *v16;
    struct s_1454b6460_0 *v21;
    uint8_t local_68[9];
    uint8_t local_58[24];

    v1 = (struct s_1454e3ba0_0 *)a1->f0x170_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1454e3ba0(v1, (uint16_t)a2) << 2;
        v3 = (int64_t)a2 * 112 + *(uint64_u *)(a1->f0x1a8_64 + 32);
        v4 = *(uint16_u *)(v3 + ((int64_t)*(int32_u *)(g_1466c7130 + v2) << 1) + 26);
        v5 = *(uint16_u *)(v3 + ((int64_t)*(int32_u *)(g_146161460 + v2) << 1) + 26);
        if (v4 >= v5) {
            v6 = v4;
        } else {
            v6 = v4;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, (uint32_t)v6)   != 0xffff) break;
                v7 = (uint32_t)v6 + 1;
                if (v5 == (uint16_t)v7) goto L_b12;
                v6 = v7;
            }
        }
        if ((uint16_t)v6 < v5) {
            for (;;) {
                v8 = VCALL(a1, 129)(a1, (uint32_t)v6);
                sub_1455cea70(a1->f0x8_64, (uint16_t)v8, 8192);
                v9 = (struct s_1454b6460_0 *)a1->f0x8_64;
                if (((uint64_t (*)(FD_ANYARGS))sub_1455ceaa0)(v9, (uint16_t)v8, 0)   != 0) {
                    sub_1454b6460(v9, (uint16_t)v8, 0x2007fb3fc4);
                }
                do {
                    v10 = v6 + 1;
                    if ((uint16_t)v10 >= v5) goto L_b12;
                    v11 = VCALL(a1, 129)(a1, v10);
                    v6 = (uint32_t)v6 + 1;
                } while ((uint16_t)v11 == 0xffff);
            }
        }
    L_b12:
        sub_1409622b0(a1);
    }
    sub_1450f0720(local_58, a1);
    v12 = *(ptr_u *)&local_58[16];
    if (v12 == NULL) {
        sub_140735f40(local_58);
        return;
    }
    v13 = (struct s_143be31a0_34 *)v12->f0xa0_64;
    for (;;) {
        v14 = (void *)v12->f0x98_64;
        if (v14 != NULL) break;
        v12 = (struct s_143be31a0_33 *)v12->f0x88_64;
        if (v12 == NULL) {
            v14 = NULL;
            break;
        }
    }
    if (v13 == v14) {
        sub_140735f40(local_58);
        return;
    }
    do {
        v15 = (struct s_143be31a0_35 *)v13->f0x80_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 22))(v15)   == 0) goto continue_b33;
        v16 = (struct s_143be31a0_35 *)v13->f0x80_64;
        *(uint64_u *)local_68 = 0;
        *(uint8_t *)&local_68[8] = 1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 17))(v16, local_68)   == 0) goto continue_b33;
        v17 = *(uint16_u *)(v16->f0x1a8_64 + 54);
        if (v17 == 0) {
            v18 = 0;
        } else {
            v18 = 0;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v16, 129))(v16, (uint32_t)v18)   != 0xffff) break;
                v19 = (uint32_t)v18 + 1;
                if (v17 == (uint16_t)v19) goto L_b32;
                v18 = v19;
            }
        }
        if ((uint16_t)v18 < v17) {
            for (;;) {
                v20 = VCALL(v16, 129)(v16, (uint32_t)v18);
                sub_1455cea70(v16->f0x8_64, (uint16_t)v20, 8192);
                v21 = (struct s_1454b6460_0 *)v16->f0x8_64;
                if (((uint64_t (*)(FD_ANYARGS))sub_1455ceaa0)(v21, (uint16_t)v20, 0)   != 0) {
                    sub_1454b6460(v21, (uint16_t)v20, 0x2007fb3fc4);
                }
                do {
                    v22 = v18 + 1;
                    if ((uint16_t)v22 >= v17) goto L_b32;
                    v23 = VCALL(v16, 129)(v16, v22);
                    v18 = (uint32_t)v18 + 1;
                } while ((uint16_t)v23 == 0xffff);
            }
        }
    L_b32:
        sub_1409622b0(v16);
    continue_b33:
        v13 = (struct s_143be31a0_34 *)v13->f0xa0_64;
    } while (v13 != v14);
    sub_140735f40(local_58);
    return;
}
