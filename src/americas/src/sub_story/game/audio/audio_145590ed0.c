#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145590ed0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145590ed0(struct s_145590ed0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v18;
    void *v2, *v3;
    struct s_14503e5c0_0 *v4;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v19;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)(a1->f0x0_64 + v1 * 40 - 32);
        do {
            v3 = *(ptr_u *)v2;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                VCALL(v3, 2)(v3, a2, a3);
            }
            v4 = *(ptr_u *)(v2 - 8);
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v1 = v1 - 1;
            v2 = v2 - 40;
        } while (a3 != v1);
        v5 = a1->f0x10_64;
        if (__builtin_expect(!!(((v5 >= a3) | (v5 >> 1 <= a3)) != 0), 0)) {
            a1->f0x8_64 = a3;
            return;
        }
        v6 = a1->f0x0_64;
        v7 = (a3 + 7) & 0xfffffffffffffff8;
        v8 = (v7 << 3) + (v7 << 5);
        if (v6 != 0) {
            v9 = *(ptr_u *)&g_14abcc310;
            v10 = v9->vt->vf11__purecall(v9, v6, v8);
        } else {
            v11 = *(ptr_u *)&g_14abcc310;
            local_30 = 2;
            v10 = v11->vt->vf14__purecall(v11, a2, v8, &local_30);
        }
        a1->f0x0_64 = v10;
        a1->f0x10_64 = v7;
    } else {
        v12 = a1->f0x10_64;
        if (__builtin_expect(!!(v12 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v13 = (a3 >> 2) + a3;
        if (__builtin_expect(!!(v12 >= v13), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v14 = a1->f0x0_64;
        v15 = (v13 + 7) & 0xfffffffffffffff8;
        v16 = (v15 << 3) + (v15 << 5);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v17 = *(ptr_u *)&g_14abcc310;
            v18 = v17->vt->vf11__purecall(v17, v14, v16);
        } else {
            local_2c = 2;
            v19 = *(ptr_u *)&g_14abcc310;
            v18 = v19->vt->vf14__purecall(v19, a2, v16, &local_2c);
        }
        a1->f0x10_64 = v15;
        a1->f0x0_64 = v18;
    }
    a1->f0x8_64 = a3;
    return;
}
