#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef8120.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/144fcb220.h"

uint64_t sub_140ef8120(struct s_140ef8120_0 *a1, struct s_144fcb220_0 *a2, uint32_t a3)
{
    uint64_t v1;

    a1->f0x2_8 = 0;
    a1->f0x0_16 = 0;
    sub_144fcb220(a2, (void *)a1 + 2, 40, a3);
    v1 = strlen((void *)a1 + 2);
    a1->f0x0_16 = v1;
    return v1;
}
