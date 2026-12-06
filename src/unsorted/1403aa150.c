#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403aa150.h"
#include "unsorted/144e3cdd0.h"

void sub_1403aa150(uint32_t a1)
{
    struct s_1403aa150_32 *v1;
    uint8_t v2;

    v1 = (struct s_1403aa150_32 *)sub_144e3e2d0(a1);
    if (v1 != NULL) {
        v2 = atomic_add8((uint64_t)&v1->f0xaa_8, 1);
    }
    return;
}
