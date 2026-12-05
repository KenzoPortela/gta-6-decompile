#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079be10.h"
#include "unsorted/140007210.h"
#include "unsorted/1402665b0.h"
#include "unsorted/14528ee90.h"
#include "unsorted/1454e7c10.h"

int8_t sub_14079be10(void)
{
    sub_14079be20();
    return 1;
}

void sub_14079be20(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14079be20_33 *v4;

    v1 = *(ptr_u *)&g_1499f7050;
    v2 = *(uint32_u *)&g_1499f704c;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_14079be20_33 *)sub_14528ee90(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_1454e7c10(v4->f0x8_64);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
