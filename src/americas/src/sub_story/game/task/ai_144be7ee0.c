#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_144be7ee0(struct s_144be7ee0_0 *a1, uint32_t a2)
{
    struct s_144be7ee0_32 *v1;
    uint8_t v2;
    struct s_144be7ee0_33 *v3;
    struct s_144be7ee0_34 *v4, *v11;
    struct s_144be7ee0_36 *v5;
    struct s_144be7ee0_37 *v6;
    uint32_t v7, v10, v12;
    struct s_144be7ee0_38 *v8;
    struct s_144be7ee0_39 *v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be7ee0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 1;
    if (a2 != 0) {
        v3 = (struct s_144be7ee0_33 *)sub_1401a1810(a2);
        if (v3 != NULL) {
            if (v3->f0x118_16 != 0) {
                v4 = *(ptr_u *)v3->f0x110_64;
                if (v4 != NULL) {
                    if (*(uint32_u *)(v4->f0x10_64 + 28) == 12) {
                        v2 = 0;
                        goto L_b9;
                    }
                    v2 = 0;
                    goto L_b12;
                }
            }
            v2 = 0;
            goto L_b12;
        }
    }
    v3 = NULL;
L_b9:
    v5 = (struct s_144be7ee0_36 *)sub_144f3ea40(v1->f0x668_64, 308);
    if (v5 != NULL) {
        return 1;
    }
L_b12:
    v6 = (struct s_144be7ee0_37 *)sub_144f3ea40(v1->f0x668_64, 302);
    if (v6 != NULL) {
        v7 = v6->f0x6d8_32;
        if (v7 != 0) {
            v8 = (struct s_144be7ee0_38 *)sub_1401a1810(v7);
            if ((v8 == NULL || v8->f0x20_32 == a2) && v8->f0x118_16 != 0) {
                v9 = *(ptr_u *)v8->f0x110_64;
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(v9->f0x10_64 + 28);
                    if (v10 == 5 || v10 == 12) {
                        v5 = (struct s_144be7ee0_36 *)(uint64_t)v10;
                        return 1;
                    }
                }
            }
        }
    }
    v5 = (struct s_144be7ee0_36 *)sub_144f3ea40(v1->f0x650_64, 40);
    if (v5 == NULL) {
        return 0;
    }
    if (v2 != 0) {
        return 1;
    }
    if (v3->f0x118_16 == 0) {
        return 0;
    }
    v11 = *(ptr_u *)v3->f0x110_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = *(uint32_u *)(v11->f0x10_64 + 28);
    if (v12 == 12) {
        if (v5->f0x1c0_32 == 31) {
            return 1;
        }
    } else if (v12 == 5 && v5->f0x1c0_32 == 32) {
        return 1;
    }
    return 0;
}
