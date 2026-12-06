#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140004330.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144ede870.h"

void sub_140004330(struct s_140004330_0 *a1, uint64_t a2)
{
    uint8_t v1;

    if ((uint8_t)sub_144ede8d0(a1, (a2 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(*(uint64_u *)&g_149975a40 + 17) != 0)) != 0) {
        v1 = atomic_cas8((uint64_t)&a1->f0x1c6_8, 1, 3);
        if (v1 == 1) {
            sub_144edeba0(a1);
            (void)(atomic_xchg8((uint64_t)&a1->f0x1c6_8, 0));
        }
    }
    return;
}
