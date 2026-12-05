#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140301700.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401da430.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144fab310.h"

void sub_140301700(uint8_t a1)
{
    struct s_140301700_32 *v1;
    uint32_t v2, v3, v4, v6, v9;
    void *v5, *v7, *v8;

    sub_144fab4b0(0x80000);
    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v5 + v6 * v1->f0x8_32;
        if ((*(uint8_t *)&g_1471287f9 != 1 || *(uint8_t *)(v7 + 65) == 1) && (*(uint8_t *)(v7 + 3141) != 1 || (*(uint32_u *)(v7 + 660) == 0 && *(uint32_u *)(v7 + 708) == 0 && *(uint32_u *)(v7 + 756) == 0 && *(uint32_u *)(v7 + 804) == 0 && *(uint32_u *)(v7 + 852) == 0 && *(uint32_u *)(v7 + 900) == 0 && *(uint32_u *)(v7 + 948) == 0 && *(uint32_u *)(v7 + 996) == 0 && *(uint32_u *)(v7 + 1044) == 0 && *(uint32_u *)(v7 + 1092) == 0))) {
            v8 = v7 + ((uint32_t)((uint64_t)a1 * 3) << 4);
            sub_142201fa0(v7, v8 + 656, v8 + 80);
            v4 = v1->f0xc_32;
        }
    continue_b3:
        v9 = v3 + 1;
        v3 = v9;
    } while (v3 < v4);
    return;
}
