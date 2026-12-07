#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036afc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"

void sub_14036aec0(uint64_t a1, struct s_14036aec0_1 *a2)
{
    struct s_14036aec0_32 *v1;
    uint64_t v2, v4, v6, v9;
    int32_t v3;
    struct s_14036aec0_33 *v5;
    void *v7, *v8;
    uint32_t v10;
    struct s_1452173e0_0 *v11;

    v1 = (struct s_14036aec0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x3c6_8 & 4) == 0) {
        v2 = 56;
    } else {
        v3 = v1->f0x3b8_32;
        if (v3 < 1) {
            v2 = 56;
        } else {
            v4 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 == 0x720000) break;
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) {
                    v2 = 56;
                    goto L_b9;
                }
            }
            v5 = (struct s_14036aec0_33 *)sub_144f3ea40(v1->f0x650_64, 114);
            if (v5 == NULL) {
                v2 = 56;
            } else {
                v2 = (uint64_t)((uint32_t)(uint8_t)sub_14036afc0(v5->f0xd0_32, v5->f0x748_64, 0) << 4) + 56;
            }
        }
    }
L_b9:
    v6 = a1 + v2;
    v7 = (void *)(v6 + 8);
    if (*(uint16_u *)v7 == 0) {
        return;
    }
    v8 = (void *)sub_144f12500(a2->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)(*(uint64_u *)v6 + (v9 << 2));
        sub_1451c3a70();
        v11 = (struct s_1452173e0_0 *)sub_1403004d0(v10);
        if (v11 != NULL) {
            sub_1452173e0(v11, v8, 1, 9);
        }
        v9 = v9 + 1;
    } while (v9 < *(uint16_u *)v7);
    return;
}
