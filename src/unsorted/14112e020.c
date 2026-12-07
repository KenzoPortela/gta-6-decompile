#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112e020.h"
#include "unsorted/140c03ea0.h"
#include "unsorted/1426526f0.h"
#include "unsorted/144d9a260.h"

void sub_14112e020(struct s_14112e020_0 *a1)
{
    struct s_142653160_0 *v1;

    v1 = (struct s_142653160_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_142653160(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x8_64 = 0;
    return;
}
