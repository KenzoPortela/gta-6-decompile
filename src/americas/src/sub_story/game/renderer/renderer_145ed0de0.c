#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_145ed0de0(struct class_1463b0070 *a1, uint64_t a2)
{
    struct s_145ed0de0_32 *v1;
    uint64_t v2, v8, v10;
    uint32_t v3;
    struct s_14529f360_0 *v4;
    struct s_145ed0de0_33 *v5;
    struct s_145ed0de0_35 *v6;
    struct s_145ed0de0_36 *v7;
    struct s_14529f360_0 *v9;

    v1 = (struct s_145ed0de0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = a1->f0x150_64;
    if ((v2 & 0x200000000000000) != 0) {
        v3 = a1->f0x878_32;
        if ((uint8_t)sub_1451565c0(v3, a1->f0x890_32) != 0) {
            v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v4 != NULL) {
                sub_1419f18e0(v4, (void *)a1 + 2104);
                v2 = a1->f0x150_64;
            }
        }
        if ((v2 & 0x200000000200000) != 0) {
            v2 = v2 & 0xfdffffffffdfffff;
            a1->f0x150_64 = v2;
        }
        a2 = (uint32_t)a2;
    }
    if (!((v2 >> 21) & 1)) {
        return;
    }
    v5 = (struct s_145ed0de0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = *(ptr_u *)(v5->f0x660_64 + 32);
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 47))(v6)   != 0 && (v6->f0xd0_32 & 0x7ff) == 14) {
                v6->f0x49c_32 = 0x40400000;
            }
        }
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0 && (a1->f0x13a_8 & 2) == 0) {
        v7 = (struct s_145ed0de0_36 *)a1->f0x20_64;
        if (((v7 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v7->f0xd0_32 & 0x7ff) == 18) {
            a1->f0xca_8 = a1->f0xca_8 | 4;
            v8 = a1->f0x150_64;
            if ((v8 >> 21) & 1) {
                a1->f0x150_64 = v8 & 0xffffffffffdfffff;
            }
        }
    }
    if ((((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451565c0)(a1->f0x878_32, a1->f0x890_32, 0)   ^ 1) | (uint8_t)a2) == 0) {
        v9 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v9 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1419f18e0)(v9, (void *)a1 + 2104, 0);
            v10 = a1->f0x150_64;
            if ((v10 & 0x200000000200000) != 0) {
                a1->f0x150_64 = v10 & 0xfdffffffffdfffff;
            }
        }
    }
    return;
}
