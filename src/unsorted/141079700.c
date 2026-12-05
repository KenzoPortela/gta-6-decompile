#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141079700.h"
#include "unsorted/14007a980.h"

uint64_t sub_141079700(struct s_141079700_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_32 = (uint32_t)(a2 >> 32);
    a1->f0x4_32 = a2;
    a1->f0x8_32 = (uint32_t)(a3 >> 32);
    a1->f0xc_32 = a3;
    return a3 >> 32;
}
