#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e1f70.h"
#include "unsorted/140005030.h"
#include "unsorted/140067750.h"

void sub_1404e1f70(struct s_1404e1f80_0 *a1, void *a2)
{
    sub_1404e1f80(a1, a2 + 64); return;
}

void sub_1404e1f80(struct s_1404e1f80_0 *a1, struct s_1404e1f80_1 *a2)
{
    a2->f0x0_32 = a2->f0x0_32 | a1->f0x8_32;
    a2->f0x4_32 = a2->f0x4_32 | a1->f0xc_32;
    return;
}
