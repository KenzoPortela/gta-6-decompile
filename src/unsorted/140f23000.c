#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f23000.h"
#include "unsorted/140f22fd0.h"
#include "unsorted/144d9a260.h"

void sub_140f23000(struct s_140f23000_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
