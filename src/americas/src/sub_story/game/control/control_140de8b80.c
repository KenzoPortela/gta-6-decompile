#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_140de8b80(struct s_140de8b80_0 *a1, struct s_140de8da0_1 *a2, uint64_t a3, struct s_140de8b80_3 *a4)
{
    bool v1, v3;
    uint64_t v2, v6, v7;
    void *v4, *v5, *v8, *v9;
    uint8_t v10;

    v1 = a4 == NULL;
    if (!v1) {
        a4->f0x8_32 = a4->f0x8_32 + 1;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v2 = a1->f0x8_64;
    v3 = v2 == -1;
    sub_140de8c70(a1, a1, v2 + 1);
    v4 = (void *)a1->f0x0_64;
    if (((v4 == NULL) | v3) == 0) {
        v5 = v4 + (v2 << 4);
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(v5 + 8) = 0xffffffffffffffff;
    }
    v6 = a1->f0x8_64 - 1;
    v7 = v6 - a3;
    if (v6 > a3) {
        v8 = v4 + (a3 << 4);
        memmove(v8 + 16, v8, v7 << 4);
        v4 = (void *)a1->f0x0_64;
    }
    if (v4 != NULL) {
        v9 = v4 + (a3 << 4);
        *(ptr_u *)v9 = a4;
        if (!v1) {
            a4->f0x8_32 = a4->f0x8_32 + 1;
        }
        *(uint64_u *)(v9 + 8) = 0xffffffffffffffff;
    }
    sub_140de8da0(a1, a2, a3);
    v10 = a1->f0x2a_8;
    if ((v10 & 2) != 0) {
        a1->f0x2a_8 = v10 | 1;
    }
    if (v1) {
        return;
    }
    sub_145189ef0(a4); return;
}

void sub_140de8c70(struct s_140de8c70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v14, v16, v17, v18, v20;
    void *v2;
    struct s_145189ef0_0 *v3;
    struct class_14663bde0 *v7, *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v19;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)((v1 << 4) + a1->f0x0_64 - 16);
        do {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                sub_145189ef0(v3);
            }
            v1 = v1 - 1;
            v2 = v2 - 16;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b18;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 4;
        if (v4 != 0) {
            v7 = *(ptr_u *)&g_14abcc310;
            v8 = v7->vt->vf11__purecall(v7, v4, v6);
            a1->f0x0_64 = v8;
            goto L_b8;
        }
        v9 = (uint64_t)local_30;
    } else {
        v10 = a1->f0x10_64;
        if (__builtin_expect(!!(v10 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v11 = (a3 >> 2) + a3;
        if (v10 == v11) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v11 == 0) goto L_b18;
        v12 = a1->f0x0_64;
        v5 = (v11 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 4;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_14abcc310;
            v14 = v13->vt->vf11__purecall(v13, v12, v6);
            a1->f0x0_64 = v14;
            goto L_b8;
        }
        v9 = (uint64_t)local_2c;
    }
    v15 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v9 = 2;
    v16 = v15->vt->vf14__purecall(v15, a2, v6, v9);
    a1->f0x0_64 = v16;
    goto L_b8;
L_b18:
    v17 = a1->f0x0_64;
    if (v17 == 0) {
        v18 = 0;
        a1->f0x10_64 = v18;
        a1->f0x8_64 = a3;
        return;
    }
    v19 = *(ptr_u *)&g_14abcc310;
    v19->vt->vf12__purecall(v19, v17);
    v20 = 0;
    v5 = 0;
    a1->f0x0_64 = v20;
L_b8:
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
}
