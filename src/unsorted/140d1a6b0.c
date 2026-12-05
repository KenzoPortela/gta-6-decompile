#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1a6b0.h"
#include "unsorted/140d1a670.h"

void sub_140d1a6b0(struct s_140d1a6b0_0 *a1, uint8_t a2)
{
    a1->f0xdd0_32 = (a1->f0xdd0_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    return;
}
