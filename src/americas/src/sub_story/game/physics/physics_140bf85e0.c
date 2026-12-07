#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf85e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_140bf85e0(uint32_t a1, void *a2)
{
    void *v1, *v10, *v11, *v14;
    struct s_140bf85e0_32 *v2;
    uint32_t v3, v5, v9;
    uint64_t v4, v8, v13;
    struct s_140bf85e0_33 *v6;
    int8_t v7;
    struct s_140bf85e0_34 *v12;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        v3 = v2->f0x14_32;
        if (v3 == 0) goto continue_b8;
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)((void *)v2 + (v4 << 3) + 24);
            v7 = v6->f0x41_8;
            if (v7 < 0) goto continue_b7;
            v8 = (uint32_t)v7;
            VCALL(v6, 21)(v6, v8);
            v9 = v2->f0xac_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = (void *)v2->f0xb0_64;
                v11 = v10 + ((uint64_t)v9 << 3);
                local_48 = (uint64_t)v11;
                for (;;) {
                    v12 = *(ptr_u *)v10;
                    if (v12->f0x14_32 != 0) {
                        v13 = 0;
                        do {
                            v14 = *(ptr_u *)((void *)v12 + (v13 << 3) + 24);
                            VCALL(v14, 21)(v14, v8);
                            v13 = v13 + 1;
                        } while (v13 < v12->f0x14_32);
                    }
                    v10 = v10 + 8;
                    local_50 = (uint64_t)v10;
                    if (v10 == v11) break;
                }
            }
            v6->f0x41_8 = 255;
            v5 = v2->f0x14_32;
        continue_b7:
            v4 = v4 + 1;
        } while (v4 < v5);
    continue_b8:
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}
