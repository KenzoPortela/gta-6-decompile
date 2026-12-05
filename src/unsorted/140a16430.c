#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a16430.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140341550.h"
#include "unsorted/1406ae4d0.h"
#include "unsorted/140961290.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14503f4f0.h"

int8_t sub_140a16430(void)
{
    sub_140a16440();
    return 1;
}

void sub_140a16440(void)
{
    int32_t v1, v4;
    uint64_t v2, v5, v6;
    uint32_t v3;
    struct s_140a16440_32 *v7;
    struct s_140a16440_33 *v8;

    sub_140004b40(&g_147528b28);
    v1 = *(uint32_u *)&g_147528c10;
    if (v1 < 1) {
        sub_144d9dab0(&g_147528b28); return;
    }
    v2 = 1;
    for (;;) {
        v3 = *(uint32_u *)&g_147528c0c;
        v4 = (uint32_t)v2 + v3;
        v5 = (int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v2 + v3 + 7)) & 0xfffffff8)) * 24;
        v6 = sub_14503f4f0(*(uint32_u *)&g_14ab42e90, *(uint32_u *)(g_147528b48 + v5));
        v7 = *(ptr_u *)(g_147528b50 + v5);
        if (v7->f0x28_16 == 0) {
            if ((int32_t)v6 > 1) goto continue_140a164d1;
        } else {
            if ((int32_t)v6 > 1) goto continue_140a164d1;
            v8 = *(ptr_u *)v7->f0x30_64;
            if (v8 != NULL && v8->f0x46_16 >= 2) goto continue_140a164d1;
        }
        *(uint8_t *)(g_147528b58 + v5) = 1;
    continue_140a164d1:
        if ((uint32_t)((uint32_t)-v1 + v2 + 1) != 1) {
            v2 = (uint32_t)v2 + 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147528b28); return;
}
