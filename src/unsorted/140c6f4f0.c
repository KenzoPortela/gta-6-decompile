#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c6f4f0.h"
#include "unsorted/140084350.h"
#include "unsorted/144d9a260.h"

void sub_140c6f4f0(struct s_140c6f4f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x2a0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x2a0_64 = 0;
    }
    return;
}
