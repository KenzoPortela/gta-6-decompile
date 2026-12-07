#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141499480.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"

void sub_141499480(struct s_141499480_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        memset(v1, 0, a1->f0x8_32);
        v3 = a1->f0x0_64;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_141191be0(v3);
        }
    }
    a1->f0x10_64 = v2;
    a1->f0xc_32 = 0;
    return;
}
