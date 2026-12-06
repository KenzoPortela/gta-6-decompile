#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093da20.h"
#include "unsorted/140001000.h"
#include "unsorted/140204cb0.h"
#include "unsorted/145098330.h"

void *sub_14093da20(void)
{
    struct s_14093da20_32 *v1;

    if (*(uint8_t *)&g_14849bb78 != 1) {
        v1 = (struct s_14093da20_32 *)sub_145098370();
    } else {
        v1 = *(ptr_u *)(g_14849b770 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3));
    }
    return (void *)v1->f0x8_64;
}
