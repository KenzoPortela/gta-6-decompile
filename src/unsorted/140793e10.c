#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140793e10.h"
#include "unsorted/140066af0.h"
#include "unsorted/140793c00.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e73fd0.h"

int8_t sub_140793e10(void)
{
    sub_140793e20();
    return 1;
}

void sub_140793e20(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144e73fe0_0 *v4;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_144e73fe0_0 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_144e73fd0(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
