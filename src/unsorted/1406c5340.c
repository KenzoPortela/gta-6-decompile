#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c5340.h"
#include "unsorted/14020c490.h"
#include "unsorted/140487980.h"
#include "unsorted/1405c8050.h"
#include "unsorted/140643e70.h"
#include "unsorted/140a057f0.h"
#include "unsorted/145098920.h"
#include "unsorted/145098940.h"
#include "unsorted/14537b350.h"

void sub_1406c5340(void)
{
    sub_1406c5350(); return;
}

void sub_1406c5350(void)
{
    struct s_1406c5350_32 *v1;
    uint64_t v2;

    sub_1406c5390(*(uint64_u *)&g_1493f35d8);
    v1 = *(ptr_u *)&g_1493f35d8;
    v2 = v1->f0x488_64;
    if (v2 != -1) {
        sub_14537b350(v2);
        v1 = *(ptr_u *)&g_1493f35d8;
    }
    v1->f0x488_64 = 0xffffffffffffffff;
    return;
}

void sub_1406c5390(struct class_146546b40 *a1)
{
    uint8_t local_10[8];

    sub_145098940(a1);
    sub_145098920();
    sub_140644b10(local_10, 1);
    sub_140a057f0(2, *(uint64_u *)&g_1493f3628 + 4280);
    sub_140644920(local_10);
    *(uint8_t *)&g_1493f3640 = 0;
    return;
}
