#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140793c00.h"
#include "unsorted/14411d720.h"
#include "unsorted/144edc640.h"

int8_t sub_140793c00(void)
{
    sub_140793c10();
    return 1;
}

void sub_140793c10(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14411d720_0 *v4;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_14411d720_0 *)sub_144edc640(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_14411d720(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
