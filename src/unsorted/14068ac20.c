#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068ac20.h"
#include "unsorted/14021fd30.h"
#include "unsorted/14068ac60.h"
#include "unsorted/144d9a260.h"

void sub_14068ac20(struct s_14068ac20_0 *a1)
{
    struct s_14068ac60_0 *v1;

    v1 = (struct s_14068ac60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14068ac60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
        a1->f0x8_64 = 0;
    }
    a1->f0x105_8 = a1->f0x105_8 & 0xfe;
    return;
}
