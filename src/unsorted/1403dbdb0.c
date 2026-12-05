#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dbdb0.h"
#include "unsorted/140062b90.h"
#include "unsorted/14010ae60.h"
#include "unsorted/1403dbdf0.h"

uint64_t sub_1403dbdb0(void *a1, struct s_1403dbfb0_0 *a2, int8_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)(a1 + (a3 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (__builtin_expect(!!(v1 != 30), 1)) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            return sub_1403dbdf0(v2, a2, a4);
        }
    }
    return v1;
}
