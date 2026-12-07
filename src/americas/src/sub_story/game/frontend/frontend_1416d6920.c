#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6920.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69bc0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8b70.h"

void sub_1416d6920(struct s_1416d6920_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (v1 > a3) {
        v3 = (void *)(a3 * 40 + a1->f0x0_64);
        sub_141f69bc0(v3, v2);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145ea8b70(a1, a2, a3);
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
            v12 = (v10 << 3) + (v10 << 5);
            if (v11 != 0) {
                v13 = *(ptr_u *)&g_14abcc310;
                v14 = v13->vt->vf11__purecall(v13, v11, v12);
                a1->f0x0_64 = v14;
            } else {
                v15 = *(ptr_u *)&g_14abcc310;
                local_1c = 2;
                v16 = v15->vt->vf14__purecall(v15, a2, v12, &local_1c);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}
