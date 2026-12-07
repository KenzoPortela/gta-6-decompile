#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140866ae0(struct s_140866af0_0 *a1)
{
    sub_140866af0(a1); return;
}

void sub_140866af0(struct s_140866af0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    a1->f0x9c_32 = 0;
    v1 = a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x8c_32 = 0;
    v2 = a1->f0x90_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v3 = a1->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v4 = a1->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168); return;
}
