#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be55b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_144be55b0(struct s_144be55b0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v7;
    struct s_144be55b0_32 *v2;
    struct s_144be55b0_33 *v3;
    struct s_144be55b0_34 *v4;
    uint8_t v5;
    int32_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = (struct s_144be55b0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144be55b0_33 *)v2->f0x8e8_64;
    if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) == 0) {
        v4 = (struct s_144be55b0_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = 1;
            if ((v4->f0x3c0_8 & 2) != 0) {
                v6 = v4->f0x3b8_32;
                if (v6 >= 1) {
                    v7 = 0;
                    while ((uint32_t)*(uint16_u *)((void *)v4 + (v7 << 2) + 850) << 16 != 0x10000) {
                        v7 = v7 + 1;
                        if ((uint64_t)v6 == v7) goto L_b5;
                    }
                    v5 = sub_144f3ea40(v4->f0x650_64, 1) == 0;
                }
            }
        L_b5:
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)a2 & v5);
        }
    }
    sub_142db3fc0(v2, (uint32_t)v1, 0, (uint32_t)a3 << 2, 0);
    return;
}
