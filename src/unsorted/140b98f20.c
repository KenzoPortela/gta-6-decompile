#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b98f20.h"
#include "unsorted/140034db0.h"
#include "unsorted/1408bb260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void sub_140b98f20(struct s_140b98f20_0 *a1)
{
    struct s_140b98f20_32 *v1;
    uint32_t v2;

    v1 = (struct s_140b98f20_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x8_64 = 0;
    }
    return;
}
