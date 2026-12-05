#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f8800.h"
#include "unsorted/140004b40.h"
#include "unsorted/140069300.h"
#include "unsorted/1400f8850.h"
#include "unsorted/140d204f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453446d0.h"

void sub_1400f8800(struct s_1400f8800_0 *a1, struct s_1400f8800_1 *a2)
{
    struct s_1453446d0_1 *v1;

    v1 = (struct s_1453446d0_1 *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_140004b40(&g_14875e4d0);
        sub_1400f8850(a1->f0x38_64, v1);
        sub_144d9dab0(&g_14875e4d0);
        a2->f0x18_64 = 0;
    }
    return;
}
