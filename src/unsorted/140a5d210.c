#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5d210.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/140a5d040.h"
#include "unsorted/140a5d810.h"

uint64_t sub_140a5d210(struct s_140a5d210_0 *a1, uint32_t a2)
{
    struct s_140a5d210_32 *v1;
    struct s_140a5d210_33 *v2, *v4;
    uint64_t v3, v7;
    uint32_t v5, v9, v10;
    uint8_t v6;
    struct s_140a5d210_34 *v8;

    v1 = (struct s_140a5d210_32 *)sub_140a5d810(a1->f0x8_64, a1->f0x10_16, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140a5d210_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = VCALL(v2, 6)(v2);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = (struct s_140a5d210_33 *)v1->f0x8_64;
    v5 = a1->f0x1c_32;
    v6 = a1->f0x28_32;
    if (v5 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v5 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    VCALL(v4, 2)(v4, v7, a2, v6 & 1, a1);
    v1 = (struct s_140a5d210_32 *)v1->f0x8_64;
    *(uint8_t *)&v1->f0x8_64 = 1;
    return (uint64_t)v1;
}
