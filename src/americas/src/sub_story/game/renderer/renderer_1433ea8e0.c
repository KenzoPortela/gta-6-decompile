#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433ea8e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433ea8e0(uint32_t a1, struct s_1433ea8e0_1 *a2, uint32_t a3, struct s_1433ea8e0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1433ea8e0_32 *v1;
    void *v2, *v6, *v9, *v10, *v13, *v16, *v20, *v23;
    uint64_t v3, v4, v7, v8, v12, v17, v19, v24;
    uint32_t v5, v11, v14, v15, v18, v21, v22;
    uint64_t local_48;

    v1 = (struct s_1433ea8e0_32 *)a5;
    v2 = (void *)a6;
    if (a1 == 0) {
        return;
    }
    v3 = a1;
    v4 = (v3 << 3) + (v3 << 4);
    while (a2->f0x0_32 != a3) {
        if (v4 == 24) {
            return;
        }
        a2 = (void *)a2 + 24;
        v4 = v4 - 24;
    }
    v5 = a2->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v7 = (uint64_t)v5 << 3;
    v6 = (void *)a2->f0x10_64;
    v8 = 0;
    do {
        v9 = v6 + v8;
        v10 = v9 + 4;
        if (__builtin_expect(!!(*(uint32_u *)v10 == 0x1b2dc1a5), 1)) {
            *(uint8_t *)v2 = 1;
        }
        v11 = a4->f0x4_32;
        if (v11 != a4->f0x0_32) {
            v12 = v11;
            v13 = (void *)a4->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a4->f0x4_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (void *)a4->f0x8_64;
                local_48 = (uint64_t)v13;
                memcpy(v13, v16, (uint64_t)v15 << 2);
            }
            v17 = a4->f0x8_64;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                local_48 = (uint64_t)v13;
                sub_144d9c130(v17);
            }
            a4->f0x8_64 = (uint64_t)v13;
            a4->f0x0_32 = v14;
            v12 = a4->f0x4_32;
        }
        a4->f0x4_32 = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)v10;
        if (*(uint8_t *)v9 != 1) goto continue_b21;
        v18 = v1->f0x4_32;
        if (v18 != v1->f0x0_32) {
            v19 = v18;
            v20 = (void *)v1->f0x8_64;
        } else {
            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
            v22 = v1->f0x4_32;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                v23 = (void *)v1->f0x8_64;
                local_48 = (uint64_t)v20;
                memcpy(v20, v23, (uint64_t)v22 << 2);
            }
            v24 = v1->f0x8_64;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                local_48 = (uint64_t)v20;
                sub_144d9c130(v24);
            }
            v1->f0x8_64 = (uint64_t)v20;
            v1->f0x0_32 = v21;
            v19 = v1->f0x4_32;
        }
        v1->f0x4_32 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)v10;
    continue_b21:
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}
