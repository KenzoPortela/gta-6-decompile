#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fc880.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t sub_141f7b960(struct s_141f7b960_0 *a1, uint32_t a2, struct s_141f7b960_2 *a3)
{
    struct s_141f7b960_32 *rbx;
    uint64_t v1, v2, v4, v5, v6, v8, v9, v12;
    struct s_141f7b960_32 *v3;
    struct s_1413fc900_0 *v7;
    struct s_141f7b960_33 *v10;
    struct s_141f7b960_34 *v11;

    if ((a2 & 0x42000) == 8192) {
        if (a3->f0x1e_16 != 0) {
            if (a1 == NULL) {
                v1 = 32;
                v2 = 0;
                for (;;) {
                    v3 = (struct s_141f7b960_32 *)sub_140aaaec0(*(uint32_u *)(a3->f0x0_64 + v1));
                    if (v3 == NULL) goto L_b6;
                    if (v3->f0x30_8 == 4) {
                        if ((v3->f0x36_8 & 6) == 0 && (v3->f0x31_8 & 0x41) == 0) {
                            if ((uint8_t)sub_144f40600(v3->f0x9c_32) != 0 || (v3->f0x101_8 & 8) != 0) goto continue_141f7bac7;
                            rbx = v3;
                            goto L_b6;
                        }
                    }
                    break;
                continue_141f7bac7:
                    v2 = v2 + 1;
                    if (v2 >= a3->f0x1e_16) {
                        v4 = 0;
                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                    }
                    v1 = v1 + 64;
                    rbx = NULL;
                }
            } else {
                v5 = 32;
                v6 = 0;
                for (;;) {
                    v3 = (struct s_141f7b960_32 *)sub_140aaaec0(*(uint32_u *)(a3->f0x0_64 + v5));
                    if (v3 == NULL) goto L_b6;
                    if (v3->f0x30_8 != 4) break;
                    if ((v3->f0x36_8 & 6) != 0 || (v3->f0x31_8 & 0x41) != 0) break;
                    if ((uint8_t)sub_144f40600(v3->f0x9c_32) == 0 && (v3->f0x101_8 & 8) == 0) {
                        rbx = v3;
                        goto L_b6;
                    }
                    v6 = v6 + 1;
                    if (v6 >= a3->f0x1e_16) {
                        v4 = 0;
                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                    }
                    v5 = v5 + 64;
                    rbx = NULL;
                }
            }
            if ((v3->f0x31_8 & 2) == 0) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
L_b6:
    v7 = (struct s_1413fc900_0 *)sub_144dd7510(a1->f0x9c_32);
    v4 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (a3->f0x1e_16 == 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v8 = 32;
    v9 = 0;
    do {
        v10 = (struct s_141f7b960_33 *)sub_140aaaec0(*(uint32_u *)(a3->f0x0_64 + v8));
        if (v10 == NULL || (void *)v10 != v7 || v10->f0x30_8 != 2) goto continue_b21;
        v11 = (struct s_141f7b960_34 *)sub_144e25990(v10->f0x9c_32);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        v12 = sub_140193d70(v11->f0x18_64, *(uint64_u *)(a3->f0x0_64 + v8), 1);
        if ((uint32_t)sub_1413fc900(v7, (uint16_t)v12) == -1) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v4 = 0;
    continue_b21:
        v9 = v9 + 1;
        v8 = v8 + 64;
    } while (v9 < a3->f0x1e_16);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
