#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55b30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521e60.h"

void sub_145d55b30(struct s_145d55b30_0 *a1, uint64_t a2)
{
    uint32_t v1, v8;
    void *v2, *v9;
    uint64_t v3, v4, v6, v7;
    struct s_145d55b30_32 *v5;

    if ((uint32_t)a2 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x750_64 != 0), 0)) {
        return;
    }
    v1 = a1->f0x75c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x760_64;
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        v6 = v5->f0x90_64;
        if ((uint32_t)v6 != (uint32_t)a2) goto continue_145d55b97;
        v7 = (v6 ^ a2) >> 32;
        if (v7 != 0) goto continue_145d55b97;
        VCALL(v5, 0)(v5, 1, v2, v7);
        v8 = a1->f0x75c_32 - 1;
        if (__builtin_expect(!!(v8 != (uint32_t)v3), 0)) {
            v9 = (void *)a1->f0x760_64;
            *(uint64_u *)(v9 + v4) = *(uint64_u *)(v9 + ((uint64_t)v8 << 3));
            v3 = a1->f0x75c_32 - 1;
        }
        a1->f0x75c_32 = v3;
        return;
    continue_145d55b97:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
