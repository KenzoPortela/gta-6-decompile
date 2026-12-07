#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144587420.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void sub_144587420(struct s_144587420_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v8, v9, v11;
    struct class_14663bde0 *v3;
    void *v5, *v7, *v10;
    struct class_14663bde0 *v6;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > 31), 0)) {
        v2 = a1->f0x10_64;
        if (v1 != 32) {
            if (v1 >= v2) {
                a1->f0x10_64 = v2 << 1;
                v3 = *(ptr_u *)&g_14abcc310;
                a1->f0x118_64 = v3->vt->vf11__purecall(v3, a1->f0x118_64, v2 << 4);
            }
        } else {
            a1->f0x10_64 = v2 << 1;
            v4 = v2 << 4;
            v5 = (void *)a1->f0x0_64;
            if (v5 == NULL) {
                v6 = *(ptr_u *)&g_14abcc310;
                v7 = (void *)v6->vt->vf14__purecall(v6, a1, v4, 0);
            } else {
                v7 = (void *)VCALL(v5, 10)(v5, v4, 0);
            }
            a1->f0x118_64 = (uint64_t)v7;
            memcpy(v7, (void *)a1 + 24, 256);
        }
        v8 = a1->f0x8_64;
        v9 = *(uint64_u *)a2;
        v10 = (void *)a1->f0x118_64;
        a1->f0x8_64 = v8 + 1;
        *(uint64_u *)(v10 + (v8 << 3)) = v9;
    } else {
        v11 = *(uint64_u *)a2;
        a1->f0x8_64 = v1 + 1;
        *(uint64_u *)((void *)a1 + (v1 << 3) + 24) = v11;
    }
    return;
}
