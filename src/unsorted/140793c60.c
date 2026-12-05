#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140793c60.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140793c00.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144fcf400.h"

int8_t sub_140793c60(void)
{
    sub_140793c70();
    return 1;
}

void sub_140793c70(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144fcf400_0 *v4;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_144fcf400_0 *)sub_144e9dbe0(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_144fcf400(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
