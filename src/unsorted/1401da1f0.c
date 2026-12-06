#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401da1f0.h"
#include "unsorted/140333c90.h"
#include "unsorted/14034c750.h"
#include "unsorted/14048ebe0.h"
#include "unsorted/1405399f0.h"
#include "unsorted/145098920.h"
#include "unsorted/145098940.h"

void sub_1401da1f0(void)
{
    sub_1401da200(0); return;
}

void sub_1401da200(uint32_t a1)
{
    struct s_1401da200_32 *v1;
    uint8_t local_11;

    v1 = *(ptr_u *)&g_1476d5bd8;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140333d10() == 0) {
        return;
    }
    if ((v1->f0x480_8 & 1) != 0) {
        sub_145098940(v1);
        v1->f0x480_8 = 0;
        sub_145098920();
        if (a1 != 0) {
            sub_140539a40();
        }
        sub_140333d30(&local_11);
        sub_140333d20(local_11);
        sub_1401da270();
    }
    return;
}

void sub_1401da270(void)
{
    uint32_t v1;

    sub_14034c770(1);
    v1 = atomic_add32((uint64_t)&g_14712b624, 0xffffffff);
    sub_14048ebe0();
    *(uint32_u *)&g_14712b620 = 0;
    return;
}
