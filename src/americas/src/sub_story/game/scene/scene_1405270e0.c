#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"

void sub_1405270e0(uint32_t a1, struct class_1461f5e00 *a2)
{
    struct s_1405270e0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v16, v18, v19, v20, v21;
    void *v5, *v9, *v13, *v14, *v15, *v17;
    uint8_t v22;

    if ((int32_t)a1 < 0 || *(uint32_u *)&g_14763a734 <= a1) {
        return;
    }
    v1 = *(ptr_u *)(g_14763a738 + ((uint64_t)a1 << 3));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_32;
    v4 = v1->f0x0_32;
    v5 = (void *)v1->f0x10_64;
    v6 = v3;
    v7 = v2;
    for (;;) {
        v8 = v6 - (v6 < v4 ? 0 : v4);
        v9 = v5 + ((uint64_t)v8 << 3);
        if (*(uint64_u *)v9 == (uint64_t)a2) break;
        if (v7 == 1) {
            return;
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    }
    if (v3 != v8) {
        v10 = v1->f0xc_32;
        v11 = v10 != v8 ? v3 - v6 + v2 : 0;
        if (v10 >= v8) {
            v12 = v11;
            v13 = v9;
        } else {
            v14 = v9 + 8;
            memmove(v9, v14, v5 + ((uint64_t)v4 << 3) - (uint64_t)v14);
            v13 = (void *)v1->f0x10_64;
            v15 = v13 + ((uint64_t)v1->f0x0_32 << 3);
            v16 = (uint32_t)(((uint64_t)v15 - (uint64_t)v9) >> 3);
            if (v11 == v16) goto L_1405271d9;
            *(uint64_u *)(v15 - 8) = *(uint64_u *)v13;
            v12 = v11 + ~v16;
            v5 = (void *)v1->f0x10_64;
        }
        if (v12 != 0) {
            v17 = v13 + 8;
            memmove(v13, v17, v5 + ((uint64_t)v1->f0xc_32 << 3) - (uint64_t)v17);
        }
    L_1405271d9:
        v18 = v1->f0x0_32;
        v19 = v1->f0x4_32;
        v20 = v18 + (uint64_t)v1->f0xc_32 - 1;
        v1->f0xc_32 = v20 - (v20 >= v18 ? v18 : 0);
    } else {
        v21 = v3 + 1;
        v1->f0x8_32 = v21 - (v21 >= v4 ? v4 : 0);
        v19 = v2;
    }
    v1->f0x4_32 = v19 - 1;
    if (v19 == 1) {
        v22 = atomic_add8((uint64_t)&g_14763a938, 255);
    }
    return;
}
