#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_145f1aaa0.h"

void sub_141cc5230(struct s_141cc5230_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v2;
    struct s_14503e5c0_0 *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (void *)a1->f0x0_64;
        do {
            v3 = *(ptr_u *)(v2 + (v1 << 3) - 8);
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145f1aaa0(a1, a2, a3);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = (a3 >> 2) + a3;
        if (v4 == v5) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v5 == 0) {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a3;
                return;
            }
            v8 = *(ptr_u *)&g_14abcc310;
            v8->vt->vf12__purecall(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 3;
            if (v11 != 0) {
                v13 = *(ptr_u *)&g_14abcc310;
                v14 = v13->vt->vf11__purecall(v13, v11, v12);
                a1->f0x0_64 = v14;
            } else {
                v15 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v16 = v15->vt->vf14__purecall(v15, a2, v12, &local_2c);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}
