#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1449917e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_1449917e0(int32_t a1, struct s_1449917e0_1 *a2, struct s_1449917e0_2 *a3)
{
    uint64_t v1, v5, v8, v12, v14, v16, v19, v24;
    struct s_1449917e0_32 *v2;
    void *v3, *v17;
    uint32_t v4, v6, v7, v9, v10, v11, v13, v15, v18, v20, v21, v22, v23;

    a3->f0x4_32 = 0;
    v1 = a3->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x8_64 = 0;
    a3->f0x0_32 = 0;
    v2 = (struct s_1449917e0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(a1 > 1280548048), 0)) {
        if (a1 == 1280548049) goto L_1449918b0;
        if (a1 != 1470102216) {
            if (a1 == 2012526102) goto L_1449918b0;
            return (uint64_t)v2;
        }
        v3 = (void *)sub_144d9c140(4, 4);
        v4 = a3->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, a3->f0x8_64, (uint64_t)v4 << 2);
        }
        v5 = a3->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = 1;
        v6 = a3->f0x4_32;
        a3->f0x4_32 = v6 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v6 << 2)) = 0x77f4b616;
        if (v2 == NULL || v2->f0x540_32 != 3) {
            return (uint64_t)v3;
        }
        v7 = a3->f0x4_32;
        if (v7 != a3->f0x0_32) {
            v8 = v7;
            v2 = (struct s_1449917e0_32 *)a3->f0x8_64;
            v9 = 0xf5a638b9;
            goto L_b22;
        }
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v2 = (struct s_1449917e0_32 *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a3->f0x4_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v2, a3->f0x8_64, (uint64_t)v11 << 2);
        }
        v12 = a3->f0x8_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        a3->f0x0_32 = v10;
        a3->f0x8_64 = (uint64_t)v2;
        v8 = a3->f0x4_32;
    } else {
        if (a1 == -1688607405) goto L_1449918b0;
        if (a1 == -173655879) {
            if (v2 == NULL || v2->f0x540_32 != 2) {
                return (uint64_t)v2;
            }
            v2 = (struct s_1449917e0_32 *)sub_144d9c140(4, 4);
            v13 = a3->f0x4_32;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                memcpy(v2, a3->f0x8_64, (uint64_t)v13 << 2);
            }
            v14 = a3->f0x8_64;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                sub_144d9c130(v14);
            }
            a3->f0x8_64 = (uint64_t)v2;
            a3->f0x0_32 = 1;
            v9 = 0x9b59e553;
            v8 = a3->f0x4_32;
            goto L_b22;
        }
        if (a1 != 441706724) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1449917e0_32 *)sub_144d9c140(4, 4);
        v15 = a3->f0x4_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            memcpy(v2, a3->f0x8_64, (uint64_t)v15 << 2);
        }
        v16 = a3->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a3->f0x8_64 = (uint64_t)v2;
        a3->f0x0_32 = 1;
        v8 = a3->f0x4_32;
    }
    v9 = 0xf5a638b9;
    goto L_b22;
L_1449918b0:
    v17 = (void *)sub_144d9c140(4, 4);
    v18 = a3->f0x4_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        memcpy(v17, a3->f0x8_64, (uint64_t)v18 << 2);
    }
    v19 = a3->f0x8_64;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    a3->f0x8_64 = (uint64_t)v17;
    a3->f0x0_32 = 1;
    v20 = a3->f0x4_32;
    a3->f0x4_32 = v20 + 1;
    *(uint32_u *)(v17 + ((uint64_t)v20 << 2)) = 0xf5a638b9;
    v21 = a3->f0x4_32;
    if (v21 != a3->f0x0_32) {
        v8 = v21;
        v9 = 0x579ffac8;
        v2 = (struct s_1449917e0_32 *)a3->f0x8_64;
    } else {
        v22 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        v2 = (struct s_1449917e0_32 *)sub_144d9c140(4, (uint64_t)v22 << 2);
        v23 = a3->f0x4_32;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            memcpy(v2, a3->f0x8_64, (uint64_t)v23 << 2);
        }
        v24 = a3->f0x8_64;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            sub_144d9c130(v24);
        }
        a3->f0x8_64 = (uint64_t)v2;
        a3->f0x0_32 = v22;
        v9 = 0x579ffac8;
        v8 = a3->f0x4_32;
    }
L_b22:
    a3->f0x4_32 = v8 + 1;
    *(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v8 << 2)) = v9;
    return (uint64_t)v2;
}
