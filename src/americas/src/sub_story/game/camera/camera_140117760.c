#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"

void sub_140117760(void *a1, struct s_140117760_1 *a2, int32_t a3, int16_t a4, uint64_t a5)
{
    uint64_t v1, v9, v16;
    uint32_t v2, v3, v7, v11, v12, v13, v15;
    void *v4, *v5, *v8;
    uint16_t v6;
    bool v10, v14;

    v1 = a5;
    v2 = (int32_t)a4 + 7;
    v3 = v2 & 0xfffc;
    v4 = a1 + ((int64_t)a3 << 5);
    v5 = v4 + 24;
    v6 = atomic_add16((uint64_t)v5, (uint16_t)v3);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    a2->f0x10_64 = 0;
    if ((uint16_t)((uint32_t)(((uint64_t)v3 & 0xffffffffffff0000) | v6) + v3) <= *(uint16_u *)(v4 + 26)) {
        v7 = v2 >> 2;
        v8 = v4 + 16;
        v9 = *(uint32_u *)v8;
        for (;;) {
            v10 = ((uint32_t)v9 & 0xffff) + v7 > *(uint16_u *)(v4 + 4);
            v11 = v10 ? 0 : (uint32_t)v9;
            v12 = (((uint32_t)v10 << 16) + (uint32_t)v9) & 0xffff0000;
            v13 = atomic_cas32((uint64_t)v8, (uint32_t)v9, ((v11 + v7) & 0xffff) | v12);
            v14 = (uint32_t)v9 == v13;
            if ((uint32_t)v9 != v13) {
                v9 = v14 ? v9 : (uint64_t)v13;
            } else {
                break;
            }
        }
        v15 = (uint16_t)v11;
        v16 = (v15 << 2) + *(uint64_u *)(v4 + 8);
        a2->f0x8_32 = v12 | v15;
        a2->f0x0_64 = v16;
        a2->f0x10_64 = v1;
    }
    return;
}
