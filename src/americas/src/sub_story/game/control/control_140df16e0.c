#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df16e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1be50.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1beb0.h"

void sub_140df16e0(struct s_140df16e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (v1 > a3) {
        sub_145f1be50(a3 * 48 + a1->f0x0_64, v2);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145f1beb0(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (v3 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = *(ptr_u *)&g_14abcc310;
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = (v9 << 4) + (v9 << 5);
            if (v10 != 0) {
                v12 = *(ptr_u *)&g_14abcc310;
                v13 = v12->vt->vf11__purecall(v12, v10, v11);
                a1->f0x0_64 = v13;
            } else {
                v14 = *(ptr_u *)&g_14abcc310;
                local_1c = 2;
                v15 = v14->vt->vf14__purecall(v14, a2, v11, &local_1c);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}
