#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549cd50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int32_t sub_14549cd50(struct s_14549cd50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v9, v12, v17, v18, v19;
    float v3, v11;
    uint32_t v4, v7;
    void *v5, *v8, *v10, *v13, *v14, *v15, *v16;

    v1 = a2;
    if (a2 < 2) {
        return v1;
    }
    v2 = a1->f0x8_64 + (v1 << 4);
    v3 = *(float_u *)v2;
    v4 = *(uint32_u *)(v2 + 4);
    v5 = *(ptr_u *)(v2 + 8);
    v6 = v1;
    v7 = v1;
    for (;;) {
        v8 = (void *)a1->f0x8_64;
        v6 = (uint32_t)v6 >> 1;
        v9 = v6 << 4;
        v10 = v8 + v9;
        v11 = *(float_u *)v10;
        if (!(v11 > v3)) {
            v6 = v7;
            break;
        }
        v12 = (uint64_t)v7 << 4;
        v13 = v8 + v12;
        *(float_u *)v13 = v11;
        *(uint32_u *)(v13 + 4) = *(uint32_u *)(v10 + 4);
        v14 = (void *)a1->f0x8_64;
        v15 = *(ptr_u *)(v14 + v9 + 8);
        v16 = v14 + v12;
        *(ptr_u *)(v16 + 8) = v15;
        *(ptr_u *)v15 = v16;
        if (v7 <= 3) break;
        v7 = v6;
    }
    if (__builtin_expect(!!((uint32_t)v6 != a2), 0)) {
        v1 = (uint32_t)v6;
        v17 = v1 << 4;
        v18 = a1->f0x8_64 + v17;
        *(float_u *)v18 = v3;
        *(uint32_u *)(v18 + 4) = v4;
        v19 = a1->f0x8_64 + v17;
        *(ptr_u *)(v19 + 8) = v5;
        *(uint64_u *)v5 = v19;
    }
    return v1;
}
