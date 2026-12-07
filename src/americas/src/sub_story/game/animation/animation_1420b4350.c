#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b4350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_1457571c0.h"

void sub_1420b4350(void *a1, struct s_1420b4350_1 *a2, int32_t a3)
{
    void *v1, *v6;
    struct s_1420b4350_34 *v2;
    int64_t v3;
    struct s_1420b4350_35 *v4;
    uint64_t v5, v7;
    struct s_145224ba0_1 *v8;
    struct s_1420b4350_32 *v9;
    struct s_1420b4350_33 *v10;
    uint8_t local_88[72];

    v1 = a1 + 32;
    if (a3 > 1) {
        v2 = (struct s_1420b4350_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(a2->f0x9c_32, 0);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_1420b4350_35 *)v2->f0x11e8_64;
            if (v4 == NULL) {
                v3 = 0;
            } else if (v4->f0x2a70_8 != 1 || ((int32_t)v4->f0x2a20_32 > -1 && v4->f0x2a28_8 != 1)) {
                v3 = 0;
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v4 + 0x2a30))) & 7) != 0) {
                    if ((int32_t)v4->f0x2a4c_32 >= 0 && (int32_t)v4->f0x2a44_32 >= 0 && v4->f0x2a50_8 != 1) {
                        v3 = 0;
                        goto L_b1;
                    }
                }
                if (v4->f0x2a80_8 != 1) {
                    v3 = 0;
                } else {
                    v5 = v4->f0x2a78_64;
                    if (v5 == 0) {
                        v3 = 0;
                    } else {
                        v6 = a1 + 64;
                        v3 = 0;
                        v7 = 0;
                        do {
                            v3 = sub_144f3a220(*(uint32_u *)v6) == v5 ? (uint32_t)v7 : (uint32_t)v3;
                            v7 = v7 + 1;
                            v6 = v6 + 192;
                        } while ((uint32_t)a3 != v7);
                    }
                }
            }
        }
    } else {
        v3 = 0;
    }
L_b1:
    v8 = (struct s_145224ba0_1 *)sub_145264c40(v1, v3);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1420b4350_32 *)sub_1406295b0(a2->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1420b4350_33 *)v9->f0x18_64;
    if (v10 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)   != 0) {
            if (sub_144f200a0(v10->f0xe8_32) != (uint64_t)v8) {
                sub_145224aa0(local_88, v8);
                sub_1457571c0(v10, local_88);
            }
        }
    }
    return;
}
