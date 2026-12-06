#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1a6b0.h"
#include "unsorted/140d1a670.h"

int32_t sub_140d1a6b0(struct s_140d1a6b0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0xdd0_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    a1->f0xdd0_32 = v1;
    return v1;
}
