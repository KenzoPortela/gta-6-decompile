#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139b390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14139b390(struct s_14139b390_0 *a1, void *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2, v6;
    uint64_t v4;

    v1 = (void *)a1 + 1008;
    sub_140004b40(v1);
    v2 = a1->f0x3e4_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x3e8_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + (v4 << 3);
        if (*(uint64_u *)v5 == (uint64_t)a2) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            sub_144d9dab0(v1); return;
        }
    }
    v6 = v2 - 1;
    if (v6 != (uint32_t)v4) {
        *(uint64_u *)v5 = *(uint64_u *)(v3 + ((uint64_t)v6 << 3));
        v4 = a1->f0x3e4_32 - 1;
    }
    a1->f0x3e4_32 = v4;
    sub_144d9dab0(v1); return;
}
