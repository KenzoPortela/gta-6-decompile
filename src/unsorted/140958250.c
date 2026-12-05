#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140958250.h"
#include "unsorted/140076c60.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140784170.h"
#include "unsorted/144432ff0.h"
#include "unsorted/144438c00.h"
#include "unsorted/144446b90.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145188870.h"
#include "unsorted/1455d9ab0.h"

void sub_140958250(void)
{
    sub_140958260(*(uint64_u *)&g_14a95dee0); return;
}

void sub_140958260(struct s_140958260_0 *a1)
{
    struct s_14444aa60_0 *v1;
    struct s_140784170_0 *v2;
    struct s_140958260_33 *v3;
    int64_t v4;
    uint16_t v5;
    uint64_t v6;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20);
    if (v1 != NULL) {
        sub_14444aa60(v1);
    }
    sub_145188880((void *)a1 + 8);
    v2 = (struct s_140784170_0 *)sub_144f97130(176);
    v3 = (struct s_140958260_33 *)a1->f0x0_64;
    v4 = v3->f0x10_32;
    v5 = v3->f0x14_16;
    v6 = sub_1455d9ab0();
    sub_140784170(v2, (uint32_t)v6, v5, v4);
    a1->f0x20eb0_64 = (uint64_t)v2;
    sub_144bada60(v2, 0);
    sub_144433e60(a1->f0x20eb0_64, 1, 1, *(uint8_t *)&g_14a95de98);
    sub_145188870(); return;
}
