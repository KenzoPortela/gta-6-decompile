#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14039a070.h"
#include "unsorted/140004c60.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144089bd0.h"

uint64_t sub_14039a070(struct s_14039a070_0 *a1)
{
    uint64_t rax;
    struct s_14408ee70_0 *v1;
    uint8_t v2;

    a1->f0x40_32 = 0x687ad00d;
    v1 = (struct s_14408ee70_0 *)a1->f0x30_64;
    v2 = a1->f0x38_8 != 1;
    if (((v1 == NULL) | v2) == 0) {
        return sub_14408ee70(v1, a1);
    }
    return (rax & 0xffffffffffffff00) | v2;
}
