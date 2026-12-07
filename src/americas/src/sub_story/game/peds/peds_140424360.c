#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140424360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void sub_140424360(struct s_140424360_0 *a1, struct s_140424360_1 *a2)
{
    struct s_140424360_32 *v1;
    uint32_t v2, v5;
    struct s_140424360_33 *v3;
    uint64_t v4;
    void *v6;
    struct s_140424360_34 *v7;
    struct s_140424360_36 *v8;
    struct s_140424360_35 *v9;

    v1 = (struct s_140424360_32 *)sub_1450b03f0(a2->f0x9c_32);
    v2 = a1->f0x9c_32;
    v3 = (struct s_140424360_33 *)sub_1450b03f0(v2);
    if (v3 != NULL) {
        v4 = sub_144dc4490(v3->f0x9c_32);
        if (v4 == 0) {
            v5 = v2;
        } else {
            v6 = (void *)(v4 + 32);
            if (v1 == NULL) {
                sub_144dc42f0(v6, a2, 10, 300, 1);
                v7 = (struct s_140424360_34 *)sub_144f01260(a1->f0x9c_32);
                if (v7 != NULL) goto L_b3;
                return;
            }
            sub_144dc42f0(v6, v1, 10, 300, 1);
            v5 = a1->f0x9c_32;
        }
    } else {
        v5 = v2;
    }
    v7 = (struct s_140424360_34 *)sub_144f01260(v5);
    if (v7 == NULL) {
        return;
    }
    if (v1 != NULL) {
        v8 = (struct s_140424360_36 *)sub_144ed8740(v1->f0x9c_32);
        if (v8 != NULL) {
            sub_140424490((uint16_t)v7->f0x10_32, (uint16_t)v8->f0x10_32, 0.1f);
        }
    }
L_b3:
    v9 = (struct s_140424360_35 *)sub_144f01260(a2->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    sub_140424490((uint16_t)v7->f0x10_32, (uint16_t)v9->f0x10_32, 0.1f); return;
}
