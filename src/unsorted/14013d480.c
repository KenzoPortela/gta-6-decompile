#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013d480.h"
#include "unsorted/140003340.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144ff7ca0.h"

void sub_14013d480(void *a1)
{
    struct s_14013d480_32 *v1;

    v1 = (struct s_14013d480_32 *)sub_144f124c0(a1, 3);
    if (v1 == NULL || *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 636) != 1) {
        return;
    }
    sub_144ff7ca0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x323f77b9); return;
}
