#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/system/system_14440c330.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466100d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440c3c0_32 *v1;
    uint32_t v2, v9;
    struct s_14440c3c0_33 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_14440c3c0_34 *v6;
    struct s_14440c3c0_35 *v7;
    struct s_14440c3c0_36 *v8;

    v1 = (struct s_14440c3c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14440c3c0_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if ((v3->f0x3c3_8 & 0x10) != 0) {
            v4 = v3->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0xdc0000) break;
                    v5 = v5 + 1;
                    if ((uint64_t)v4 == v5) goto L_b11;
                }
                v6 = (struct s_14440c3c0_34 *)sub_140905df0(v2);
                if (v6 != NULL) {
                    v7 = (struct s_14440c3c0_35 *)sub_144dd79f0(v6->f0x9c_32);
                    if (v7 != NULL && (v7->f0x10_8 & 2) != 0) {
                        v8 = (struct s_14440c3c0_36 *)v7->f0x11e8_64;
                        if (v8 == NULL) {
                            return 0;
                        }
                        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(this->f0x10_f32 > v8->f0x2b7c_f32);
                    }
                }
            }
        }
    }
L_b11:
    v7 = (struct s_14440c3c0_35 *)sub_144dd79f0(v2);
    if (v7 == NULL || (v7->f0x10_8 & 2) == 0) {
        v9 = 0;
    } else {
        v8 = (struct s_14440c3c0_36 *)v7->f0x11e8_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(this->f0x10_f32 > v8->f0x2b7c_f32);
        }
    }
    return v9;
}
