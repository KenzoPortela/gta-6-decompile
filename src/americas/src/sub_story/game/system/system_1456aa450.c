#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa450.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041fc20.h"

void sub_1456aa450(struct s_1456aa450_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    struct class_14663bde0 *v5, *v10;
    struct class_14663bde0 *v11;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 1)) {
        if (__builtin_expect(!!(((v1 >= a3) | (v1 >> 1 <= a3)) != 0), 0)) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a1->f0x0_64;
        v3 = (a3 + 7) & 0xfffffffffffffff8;
        v4 = v3 << 3;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v5 = *(ptr_u *)&g_14abcc310;
            v6 = v5->vt->vf11__purecall(v5, v2, v4);
            goto L_b10;
        }
        v7 = (uint64_t)local_20;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v8 = (a3 >> 2) + a3;
        if (v1 >= v8) {
            a1->f0x8_64 = a3;
            return;
        }
        v9 = a1->f0x0_64;
        v3 = (v8 + 7) & 0xfffffffffffffff8;
        v4 = v3 << 3;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = *(ptr_u *)&g_14abcc310;
            v6 = v10->vt->vf11__purecall(v10, v9, v4);
            goto L_b10;
        }
        v7 = (uint64_t)local_1c;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 2;
    v6 = v11->vt->vf14__purecall(v11, a2, v4, v7);
L_b10:
    a1->f0x0_64 = v6;
    a1->f0x10_64 = v3;
    a1->f0x8_64 = a3;
    return;
}
