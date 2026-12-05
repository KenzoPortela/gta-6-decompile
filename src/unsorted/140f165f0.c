#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f165f0.h"
#include "unsorted/140c036e0.h"
#include "unsorted/140f16640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454d5e50.h"

void sub_140f165f0(struct s_140f165f0_0 *a1)
{
    uint64_t v1;

    sub_140f16640((void *)a1 + 752);
    v1 = a1->f0x2f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x2f8_64 = 0;
    sub_1454d5e50((void *)a1 + 376);
    sub_1454d5e50(a1); return;
}
