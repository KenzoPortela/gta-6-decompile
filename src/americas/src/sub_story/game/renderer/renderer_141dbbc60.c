#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

int32_t sub_141dbbc60(struct s_141dbbc60_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v10, v11, v12;
    struct s_141dbbc60_34 *v2, *v8, *v9;
    bool v3;
    uint32_t v4, v5, v6;
    struct s_141dbbc60_35 *v7;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = *(ptr_u *)v1;
    v3 = (*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v3) {
        sub_144ec6720();
    }
    v4 = a1->f0x38_32;
    v5 = a4 + (a4 == 0);
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)(v5 % v4) << 3));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            while (v5 != v7->f0x0_32) {
                v7 = (struct s_141dbbc60_35 *)v7->f0x30_64;
                if (v7 == NULL) {
                    v6 = 0;
                    goto L_b12;
                }
            }
            v8 = *(ptr_u *)v1;
            v9 = (struct s_141dbbc60_34 *)(v8 != NULL ? (uint64_t)v8 : (uint64_t)a1 + 104);
            v10 = v7->f0x18_64;
            v11 = v7->f0x20_64;
            if (v10 == 0) {
                v12 = ((fn_t)v11)(a2, v9);
            } else {
                v12 = ((fn_t)v11)(v10, a2, v9, a3);
            }
            v6 = v12;
        }
    }
L_b12:
    if (v3) {
        sub_144ec6670();
    }
    return v6;
}
