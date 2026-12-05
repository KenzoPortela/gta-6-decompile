#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025f080.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14019a000.h"
#include "unsorted/14025ef10.h"
#include "unsorted/145121fe0.h"

void sub_14025f080(struct s_14025ef10_0 *a1, uint32_t a2)
{
    uint8_t local_50[52];

    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_50))->ctor_6(1, 0, &g_14abbebc8);
    *(ptr_u *)local_50 = (void *)&g_14667acc0;
    *(uint32_u *)&local_50[48] = a2;
    sub_14025ef10(a1, ((struct class_14667a880 *)(local_50)), ((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 248)), 1);
    return;
}
