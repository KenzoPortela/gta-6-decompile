#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d07580.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14087f0a0.h"
#include "unsorted/14087f1a0.h"

void *sub_140d07580(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_140d07580_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        *(uint32_u *)&g_146d32de8 = *(uint32_u *)&g_146d32de8 + 1;
        v1 = (struct s_140d07580_32 *)&g_146d32de0;
    } else {
        v1 = (struct s_140d07580_32 *)VCALL(a1, 10)(a1, a2 + 16, 0);
        *(uint8_t *)((void *)v1 + a2 + 12) = 0;
        v1->f0x8_32 = 1;
        v1->f0x0_64 = a3 | a2;
    }
    return (void *)v1;
}
