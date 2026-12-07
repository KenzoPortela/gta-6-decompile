#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

void sub_145f1c0b0(struct s_145f1c0b0_0 *a1, uint64_t a2)
{
    uint64_t r8;
    void *v1, *v4, *v7, *v8, *v10;
    uint64_t v2, v3, v9, v13;
    uint32_t v5, v11;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v3 = a2 << 3;
        v4 = *(ptr_u *)(v1 + v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14abcc310;
                v7 = (void *)(uint64_t)v6->vt;
                ((struct class_14663bde0_vtbl *)v7)->vf12__purecall(v6, v4, v7, v1);
                v2 = a1->f0x8_64;
                v1 = (void *)a1->f0x0_64;
            }
        }
        v8 = v1 + v3;
        memmove(v8, v8 + 8, (~a2 + v2) << 3);
        v9 = a1->f0x8_64 - 1;
    } else {
        v10 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14abcc310;
                v12->vt->vf12__purecall(v12, v10, r8, v1);
            }
        }
        if (a1->f0x10_64 >= 2) {
            v13 = a1->f0x0_64;
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_14abcc310;
                v14->vt->vf12__purecall(v14, v13);
                a1->f0x0_64 = 0;
            }
            a1->f0x10_64 = 0;
        }
        v9 = 0;
    }
    a1->f0x8_64 = v9;
    return;
}
