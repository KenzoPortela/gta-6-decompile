#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e1e0.h"

int8_t sub_143e5e1e0(void *a1)
{
    struct s_143e5e1e0_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x7c0_16;
    v3 = v1->f0x7c4_16;
    v4 = v2;
    for (;;) {
        if (v2 == v3) break;
        v5 = v1->f0x7b0_64 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = v1->f0x7c6_16;
        v7 = v1->f0x7c0_16;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&v1->f0x7c0_16, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
        v2 = v1->f0x7c4_16;
        v3 = v4;
    }
    return 1;
}
