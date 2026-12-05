#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ecc90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141c3a4b0.h"
#include "unsorted/142e15340.h"

uint64_t sub_1402ecc90(uint64_t a1, uint32_t a2)
{
    struct s_1402ecc90_32 *v1;

    v1 = (struct s_1402ecc90_32 *)sub_142e1bfd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141c3a4b0(v1->f0x10_32, v1->f0x18_64, a2);
}
