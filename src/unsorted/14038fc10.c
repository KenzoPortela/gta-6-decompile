#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038fc10.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14038fc90.h"
#include "unsorted/14038fca0.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14527ccc0.h"

void sub_14038fc10(void)
{
    sub_14038fc20(*(uint64_u *)&g_14a95dee0); return;
}

void sub_14038fc20(struct s_14038fc20_0 *a1)
{
    struct s_14038fc20_32 *v1;
    struct s_14527df60_0 *v2;

    sub_14038fca0((void *)a1 + 8);
    v1 = (struct s_14038fc20_32 *)a1->f0x20ec0_64;
    v2 = (struct s_14527df60_0 *)v1->f0x28_64;
    if (v2 != NULL) {
        sub_14527df60(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
        v1 = (struct s_14038fc20_32 *)a1->f0x20ec0_64;
    }
    v1->f0x28_64 = 0;
    sub_14038fc90();
    if (*(uint8_t *)&g_14a95dea8 == 0) {
        sub_1406cc190(a1); return;
    }
    return;
}
