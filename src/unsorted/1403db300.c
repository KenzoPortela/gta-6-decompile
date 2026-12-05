#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403db300.h"
#include "unsorted/1401287a0.h"
#include "unsorted/1401d83e0.h"
#include "unsorted/140432ed0.h"

int8_t sub_1403db300(void)
{
    sub_1403db310();
    return 1;
}

void sub_1403db310(void)
{
    sub_1403db320(); return;
}

void sub_1403db320(void)
{
    sub_1403db330(); return;
}

void sub_1403db330(void)
{
    uint64_t v1;

    *(uint8_t *)&g_149df79e0 = (uint8_t)sub_1401287a0();
    *(uint8_t *)&g_146d30fed = (uint8_t)sub_140432ed0();
    ((float (*)(FD_ANYARGS))sub_1401d83e0)(  &v1);
    *(uint8_t *)&g_146d30fee = v1;
    return;
}
