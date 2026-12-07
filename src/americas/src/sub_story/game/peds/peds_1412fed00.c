#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412fed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

void sub_1412fed00(struct s_1412fed00_0 *a1)
{
    uint64_t v1;

    sub_1412fed30(a1);
    if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1412fed30(struct s_1412fed30_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    sub_145118560((void *)a1 + 32);
    v2 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x60_64 = 0;
    }
    return;
}
