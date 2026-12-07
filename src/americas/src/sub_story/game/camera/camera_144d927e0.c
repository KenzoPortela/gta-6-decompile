#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d927e0.h"

void sub_144d927e0(struct s_144d927e0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v4;
    void *v2, *v7, *v8, *v12;
    int64_t v3;
    uint32_t v5;
    uint64_t v6, v9, v10;
    uint8_t v11;

    v1 = a1->f0x17c_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)a4;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x74_32;
        if (v5 == 0) goto continue_b6;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v2 + v6);
        v8 = *(ptr_u *)(a3 + v6);
        v9 = v5 + (uint64_t)v7;
        v10 = 0;
        do {
            v11 = *(uint8_t *)(v8 + v10);
            v12 = v7 + (v10 << 1);
            *(uint8_t *)v12 = v11;
            *(uint8_t *)(v12 + 1) = v11;
            v10 = v10 + 1;
        } while ((uint64_t)v12 + 2 < v9);
        v4 = a1->f0x17c_32;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
