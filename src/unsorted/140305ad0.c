#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140305ad0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140557b60.h"
#include "unsorted/144d9dab0.h"

void sub_140305ad0(struct s_140305ad0_0 *a1)
{
    void *v1;

    if (a1->f0x1ac_8 == 1) {
        a1->f0x1ac_8 = 0;
    }
    if (a1->f0x1a8_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 768;
    sub_140004b40(v1);
    do {
    } while ((uint8_t)sub_140557b60(a1) != 0);
    sub_144d9dab0(v1); return;
}
