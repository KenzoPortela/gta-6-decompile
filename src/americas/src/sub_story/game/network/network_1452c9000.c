#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c9000.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"

void sub_1452c9000(struct s_1452c9000_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x28_32;
    if (a2 == NULL) {
        v2 = 1;
    } else {
        v2 = v1 < a3;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return;
    }
    sub_1452c9040(((uint32_t)((uint64_t)*(uint8_t *)(a1->f0x30_64 + a3) * 3) << 3) + a1->f0x0_64, a2); return;
}

void sub_1452c9040(struct s_1452c9050_0 *a1, void *a2)
{
    sub_1452c9050(a1, a2); return;
}

void sub_1452c9050(struct s_1452c9050_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = (uint32_t)(uint64_t)a2 - *(uint32_u *)(a1->f0x0_64 + 8);
    v2 = a1->f0x8_64;
    for (;;) {
        *(uint32_u *)a2 = v2;
        v3 = atomic_cas64((uint64_t)&a1->f0x8_64, v2, ((v2 & 0xffffffff00000000) | v1) + 0x100000000);
        v4 = v2 == v3;
        if (v2 != v3) {
            v2 = v4 ? v2 : v3;
        } else {
            break;
        }
    }
    return;
}
