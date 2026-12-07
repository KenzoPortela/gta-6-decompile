#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144513630.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_140657880.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_144513630(uint32_t a1)
{
    struct s_144513630_32 *v1;
    struct s_144513630_33 *v2;
    void *v3, *v5, *v10, *v12;
    uint32_t v4;
    uint64_t v6, v7, v8, v9, v11;

    v1 = (struct s_144513630_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144513630_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 5);
    if (v2 == NULL || v2->f0x88_8 != 1) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x24_32;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (uint64_t)v4 << 3;
        v7 = v6 - 8;
        v8 = 0;
        for (;;) {
            v5 = v3 + v8;
            if (*(uint64_u *)v5 == (uint64_t)v2) break;
            v8 = v8 + 8;
            if (v6 == v8) {
                VCALL(v2, 0)(v2, 1);
                sub_140f139d0(v1); return;
            }
        }
        if (v7 != v8) {
            v9 = v8 + 8;
            do {
                v10 = *(ptr_u *)(v3 + v9);
                if (v10 != v2) {
                    *(ptr_u *)v5 = v10;
                    v5 = v5 + 8;
                }
                v9 = v9 + 8;
            } while (v6 != v9);
        }
    }
    v11 = (uint64_t)v4 << 3;
    v12 = v3 + v11;
    if (v5 == v12) {
        VCALL(v2, 0)(v2, 1);
        sub_140f139d0(v1); return;
    }
    memmove(v5, v12, v11 + v1->f0x28_64 - (uint64_t)v12);
    v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v12 - (uint64_t)v5) >> 3);
    VCALL(v2, 0)(v2, 1);
    sub_140f139d0(v1); return;
}
