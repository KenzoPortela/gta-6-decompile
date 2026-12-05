#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140494be0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014c9a0.h"
#include "unsorted/14015dbd0.h"

int8_t sub_140494be0(struct s_140494be0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    uint8_t v2;
    uint32_t v3, v7, v8, v9, v10;
    void *v4, *v11;
    struct s_140494be0_32 *v5;

    v1 = sub_14014c9a0(a1->f0xe94_32, a1->f0xe98_64, a2);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0xf34_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0xf38_64;
    v5 = *(ptr_u *)&g_14a9b3f48;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        if (v7 == 0x1ffff) goto continue_140494c6f;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v7 ^ v9) > 0x1ffff || (v10 = v5->f0x30_32, (v9 & v10) != v10)) goto continue_140494c6f;
        v11 = (void *)v5->f0x0_64;
        if (v11 != NULL && *(uint32_u *)(v11 + v8 * v5->f0x8_32 + 36) == a2) {
            return v2;
        }
    continue_140494c6f:
        v6 = v6 + 4;
    } while ((uint64_t)v3 << 2 != v6);
    return 0;
}
