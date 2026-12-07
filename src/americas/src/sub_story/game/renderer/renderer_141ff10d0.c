#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff10d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_141ff10d0(uint32_t a1, uint32_t a2)
{
    struct s_141ff10d0_32 *v1;
    uint32_t v2, v4, v5, v7, v11, v13, v14, v15;
    void *v3;
    uint64_t v6, v10, v12, v16;
    struct s_141ff10d0_33 *v8;
    struct s_141ff10d0_34 *v9;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
    if ((~v5 & v4) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v6 = v1->f0x0_64;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return 0;
    }
    v7 = v1->f0x8_32;
    v8 = (struct s_141ff10d0_33 *)sub_1450e1520(a2);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141ff10d0_34 *)v8->f0x88_64;
    v10 = v2 * v7 + v6;
    if (v9 != NULL) {
        v11 = v9->f0x18_32;
        if (v11 == 0x1ffff) {
            v9 = (struct s_141ff10d0_34 *)(uint64_t)v11;
            v12 = 0;
        } else {
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v3 + ((uint64_t)v13 << 2));
            if ((~v14 & v4) != 0) {
                v9 = (struct s_141ff10d0_34 *)(uint64_t)v11;
                v12 = 0;
            } else {
                v15 = v11 & 0xfffe0000;
                if ((v14 & 0x7fe0000) == v15) {
                    v16 = v6 + v7 * v13;
                    return v16 == v10;
                }
                v9 = (struct s_141ff10d0_34 *)(uint64_t)v15;
                v12 = 0;
            }
        }
    } else {
        v12 = 0;
    }
    return v12 == v10;
}
