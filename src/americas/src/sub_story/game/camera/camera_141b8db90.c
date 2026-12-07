#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8db90.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_141b8db90(struct s_141b8db90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a2), 0)) {
        if (v1 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = a1->f0x0_64;
        v3 = ((a2 > 32 ? a2 : 32) + 15) & 0xfffffffffffffff0;
        v4 = v3 << 3;
        if (v2 == 0) {
            v5 = (uint64_t)local_20;
            goto L_b11;
        }
    } else {
        if (__builtin_expect(!!(v1 >= a2), 1)) {
            a1->f0x8_64 = a2;
            return;
        }
        v6 = (a2 >> 2) + a2;
        if (__builtin_expect(!!(v1 == v6), 1)) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = a1->f0x0_64;
        v3 = ((v6 > 32 ? v6 : 32) + 15) & 0xfffffffffffffff0;
        v4 = v3 << 3;
        if (v2 == 0) {
            v5 = (uint64_t)local_1c;
            goto L_b11;
        }
    }
    v7 = *(ptr_u *)&g_14abcc310;
    v8 = v7->vt->vf11__purecall(v7, v2, v4);
    goto L_b6;
L_b11:
    v9 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v5 = 2;
    v8 = v9->vt->vf10__purecall(v9, v4, v5);
L_b6:
    a1->f0x0_64 = v8;
    a1->f0x10_64 = v3;
    a1->f0x8_64 = a2;
    return;
}
