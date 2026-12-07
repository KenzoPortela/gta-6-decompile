#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142061850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"

int32_t sub_142061850(struct s_142061850_0 *a1, struct s_142061850_1 *a2)
{
    int32_t v1, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v27;
    void *v2, *v19, *v20, *v26;
    uint64_t v3, v4, v8, v16, v18, v21, v22, v23, v24, v25;
    struct s_142061850_32 *v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2 + 8;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)a2 + v4 + 8);
        v6 = a1->f0x0_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            if (v6 != v5->f0x48_32) {
                return 0;
            }
            v7 = a1->f0x4_32;
            if (v7 == 0 || v7 != v5->f0x44_32) {
                return 0;
            }
        } else {
            if (a1->f0x4_32 != 0) {
                return 0;
            }
            a1->f0x0_32 = v5->f0x48_32;
            a1->f0x4_32 = v5->f0x44_32;
        }
        v8 = VCALL(v5, 13)(v5);
        v4 = v4 + 8;
        a1->f0x9a_16 = a1->f0x9a_16 | (uint16_t)((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    } while (v3 != v4);
    v9 = (v3 & 0xffffffffffffff00) | 1;
    if ((void *)&a1->f0x10_32 == a2) {
        return v9;
    }
    v10 = a1->f0x14_32;
    v11 = a1->f0x10_32;
    v12 = a2->f0x4_32;
    if (((v10 != 0) & (v11 == 16)) == 0) {
        v13 = a2->f0x0_32;
        if (__builtin_expect(!!(v12 == 0 || v13 != 16), 0)) {
            a1->f0x10_32 = v13;
            a2->f0x0_32 = v11;
            v14 = v12;
            v15 = v10;
            goto L_b16;
        }
    }
    if (__builtin_expect(!!(v10 > v12), 0)) {
        v16 = (uint64_t)v12 << 3;
        memcpy(v2 + v16, (void *)a1 + v16 + 24, (v10 - (uint64_t)v12) << 3);
        v17 = v12;
    } else if (v10 >= v12) {
        v17 = v10;
    } else {
        v18 = (uint64_t)v10 << 3;
        v19 = (void *)a1 + v18 + 24;
        v20 = v2 + v18;
        v21 = v12 - (uint64_t)v10;
        if (__builtin_expect(!!(v21 != 1), 0)) {
            if (v21 != 2) {
                memcpy(v19, v20, v21 << 3);
                v17 = v10;
            } else {
                *(uint128_u *)v19 = *(uint128_u *)v20;
                v17 = v10;
            }
        } else {
            *(uint64_u *)v19 = *(uint64_u *)v20;
            v17 = v10;
        }
    }
    if (v17 != 0) {
        v22 = 0;
        for (;;) {
            v23 = v22 << 3;
            v24 = (uint64_t)a1 + v23 + 24;
            v25 = *(uint64_u *)v24;
            v26 = v2 + v23;
            *(uint64_u *)v26 = v25;
            *(uint64_u *)v24 = *(uint64_u *)v26;
            v22 = v22 + 1;
            if (v17 == v22) break;
        }
    }
    v27 = a1->f0x10_32;
    a1->f0x10_32 = a2->f0x0_32;
    a2->f0x0_32 = v27;
    v14 = a2->f0x4_32;
    v15 = a1->f0x14_32;
L_b16:
    a1->f0x14_32 = v14;
    a2->f0x4_32 = v15;
    return v9;
}
