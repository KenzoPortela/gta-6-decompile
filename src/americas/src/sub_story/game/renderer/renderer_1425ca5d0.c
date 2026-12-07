#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca5d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425ca5d0(struct s_1425ca5d0_0 *a1)
{
    void *v1, *v8, *v11, *v13, *v14;
    uint32_t v2, v6, v7, v9, v16, v17;
    uint64_t v3, v4, v10, v12;
    struct s_1425ca5d0_32 *v5;
    struct s_1425ca5d0_33 *v15;
    uint64_t local_48;

    v1 = (void *)a1->f0xcc0_64;
    v2 = a1->f0xcbc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4 + 16);
            if (v5 == NULL) goto continue_b6;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b6;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b6:
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0xcc0_64;
    }
    a1->f0xcbc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xcb8_32 = 0;
    a1->f0xcc0_64 = 0;
    v8 = (void *)a1->f0x10_64;
    v9 = a1->f0x0_32;
    if (v9 != 0) {
        local_48 = (uint64_t)a1;
        v10 = (uint64_t)v9 * 400 + (uint64_t)v8;
        v11 = v8 + 32;
        do {
            v12 = 0;
            v13 = v11;
            do {
                v14 = v8 + v12;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b18;
                *(uint8_t *)v14 = 128;
                v15 = *(ptr_u *)v13;
                if (v15 == NULL) goto continue_b18;
                v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                if (v16 != 1) goto continue_b18;
                VCALL(v15, 1)(v15);
                v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v15, 2)(v15);
                }
            continue_b18:
                v12 = v12 + 1;
                v13 = v13 + 24;
            } while (v12 != 16);
            v8 = v8 + 400;
            v11 = v11 + 400;
        } while ((uint64_t)v8 != v10);
        v8 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = 0;
    if (((v8 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 8;
    a1->f0x10_64 = 0;
    return;
}
