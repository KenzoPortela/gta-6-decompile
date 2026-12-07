#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140866a30.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140866a30(struct s_140866a30_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    a1->f0xc4_32 = 0;
    v1 = (void *)a1->f0xc8_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 208 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc0_32 = 4;
    a1->f0xc8_64 = 0;
    a1->f0xa4_32 = 0;
    v2 = a1->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140866ae0(*(uint64_u *)v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 216); return;
    }
    return;
}
